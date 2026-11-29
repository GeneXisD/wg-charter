#include <net-snmp/net-snmp-config.h>
#include <net-snmp/net-snmp-includes.h>
#include <net-snmp/agent/net-snmp-agent-includes.h>
#include <signal.h>

static volatile sig_atomic_t running = 1;

static void stop_agent(int sig)
{
    (void)sig;
    running = 0;
}

int main(void)
{
    signal(SIGTERM, stop_agent);
    signal(SIGINT, stop_agent);

    netsnmp_enable_subagent();

    netsnmp_ds_set_string(
        NETSNMP_DS_APPLICATION_ID,
        NETSNMP_DS_AGENT_X_SOCKET,
        "tcp:127.0.0.1:1705"
    );

    snmp_enable_stderrlog();

    SOCK_STARTUP;

    init_agent("ritual-agentx");
    init_snmp("ritual-agentx");

    printf("Ritual Mythos AgentX subagent started\n");

    while (running)
        agent_check_and_process(1);

    snmp_shutdown("ritual-agentx");

    SOCK_CLEANUP;

    return 0;
}
