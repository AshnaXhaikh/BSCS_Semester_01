                    INTERNET ADDRESSING
                            |
             Identifies devices & delivers data
                            |
             ┌──────────────┴──────────────┐
             |                             |
         IP ADDRESS                  DOMAIN NAME
       (Machine-friendly)          (Human-friendly)
             |                             |
       ┌─────┴─────┐                 Easy-to-remember
       |           |                       |
     IPv4        IPv6                  google.com
    32 bits     128 bits                    |
       |           |                       DNS
  Dotted Decimal  Larger                    |
  4 × 8 bits      Address Space        DOMAIN NAME SYSTEM
       |                                  |
  Example:                         Translates Domain Name
  192.207.177.133                       into IP Address
                                            |
                                      NAME SERVER
                                  Provides DNS information
                                            |
                                       DNS LOOKUP
                                   Translation Process


                 DOMAIN NAME STRUCTURE
                           |
                    eagle.mu.edu
                           |
             ┌─────────────┼─────────────┐
             |             |             |
          Hostname       Domain         TLD
           eagle           mu           .edu
                           |
                       SUBDOMAIN
                 Additional naming level
                           |
              overthruster.propulsion.
                   yoyodyne.com
                           |
                 ┌─────────┴─────────┐
                 |                   |
             REGISTRAR          TLD TYPES
          Registers domain          |
                              ┌──────┴──────┐
                              |             |
                          General         Country
                            TLD            ccTLD
                       .com .edu       .pk .uk .au
                       .org .net       .ca


                 IP ADDRESS DISTRIBUTION
                           |
                         ICANN
                  Coordinates Internet
                   naming & addressing
                           |
                           ISP
                 Receives IP address blocks
                           |
                    Allocates IPs
                           |
                       MACHINES


                 DNS MANAGEMENT
                        |
              ┌─────────┴──────────┐
              |                   |
         OWN NAME SERVER       ISP NAME SERVER
              |                   |
       Large organizations    Small organizations
       Maintain own DNS       Use ISP infrastructure
              |                   |
          Own network       Contract with ISP
              |
           INTRANET
       Private organizational
             network


                 WEBSITE ACCESS PROCESS
                           |
                    Enter Domain Name
                    www.example.edu
                           |
                       DNS Lookup
                           |
                       Name Server
                           |
                    Finds IP Address
                           |
                   Destination Server
                           |
                     Communication

1. IP Address → Identifies a machine.
2. Domain Name → Human-readable name for a domain.
3. DNS → Connects domain names with IP addresses.
Remember the complete flow:
Domain → DNS Lookup → Name Server → IP Address → Destination
This is the central idea of Internet Addressing.
