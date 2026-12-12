/*
* Install-layout paths shared by OpenBTS, its transceiver, NodeManager, smqueue
* and subscriberRegistry.
*
* Everything lives under /opt/openbts (SIP keeps / read-only on macOS). ./configure
* overrides these with -D flags (see --with-openbts-root, --with-config-dir,
* --with-run-dir, --with-log-dir, --with-lib-dir and --with-subscriber-db); the
* defaults here are only for a build that is not run through ./configure.
*
* All of these are string literals so they can be concatenated:
*     OPENBTS_RUN_DIR "/TMSITable.db"
*/

#ifndef OPENBTS_PATHS_H
#define OPENBTS_PATHS_H

/** Binaries (OpenBTS, transceiver, OpenBTSCLI), the A3/A8 comp128 library. */
#ifndef OPENBTS_ROOT_DIR
#define OPENBTS_ROOT_DIR "/opt/openbts/OpenBTS"
#endif

/** Configuration databases: OpenBTS.db, sipauthserve.db, smqueue.db. */
#ifndef OPENBTS_CONFIG_DIR
#define OPENBTS_CONFIG_DIR "/opt/openbts/etc/OpenBTS"
#endif

/** Real-time reporting databases and pid files. */
#ifndef OPENBTS_RUN_DIR
#define OPENBTS_RUN_DIR "/opt/openbts/var/run/openbts"
#endif

/** Statistics database and log files. */
#ifndef OPENBTS_LOG_DIR
#define OPENBTS_LOG_DIR "/opt/openbts/var/log"
#endif

/** Persistent state: smqueue CDR, subscriber registry. */
#ifndef OPENBTS_LIB_DIR
#define OPENBTS_LIB_DIR "/opt/openbts/var/lib/OpenBTS"
#endif

/** The subscriber registry (sqlite) shared by sipauthserve, smqueue and NodeManager. */
#ifndef OPENBTS_SUBSCRIBER_DB
#define OPENBTS_SUBSCRIBER_DB "/opt/openbts/var/lib/OpenBTS/sqlite3.db"
#endif

/** The OpenBTS configuration database; the OpenBTSConfigFile environment variable overrides it. */
#define OPENBTS_CONFIG_DB OPENBTS_CONFIG_DIR "/OpenBTS.db"

#endif
