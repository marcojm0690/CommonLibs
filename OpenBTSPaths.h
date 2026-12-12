/*
* Install-layout paths shared by OpenBTS, its transceiver, NodeManager, smqueue
* and subscriberRegistry.
*
* The defaults are the historical Linux (FHS) locations. ./configure overrides
* them with -D flags (see --with-openbts-root, --with-config-dir, --with-run-dir,
* --with-log-dir and --with-lib-dir), which is how the macOS build relocates
* everything under its prefix: / and /var are not freely writable there, and
* /etc/init, rsyslog and logrotate do not exist.
*
* All of these are string literals so they can be concatenated:
*     OPENBTS_RUN_DIR "/TMSITable.db"
*/

#ifndef OPENBTS_PATHS_H
#define OPENBTS_PATHS_H

/** Binaries (OpenBTS, transceiver, OpenBTSCLI), the A3/A8 comp128 library. */
#ifndef OPENBTS_ROOT_DIR
#define OPENBTS_ROOT_DIR "/OpenBTS"
#endif

/** Configuration databases: OpenBTS.db, sipauthserve.db, smqueue.db. */
#ifndef OPENBTS_CONFIG_DIR
#define OPENBTS_CONFIG_DIR "/etc/OpenBTS"
#endif

/** Real-time reporting databases and pid files. */
#ifndef OPENBTS_RUN_DIR
#define OPENBTS_RUN_DIR "/var/run"
#endif

/** Statistics database and log files. */
#ifndef OPENBTS_LOG_DIR
#define OPENBTS_LOG_DIR "/var/log"
#endif

/** Persistent state: smqueue CDR, subscriber registry. */
#ifndef OPENBTS_LIB_DIR
#define OPENBTS_LIB_DIR "/var/lib/OpenBTS"
#endif

/** The subscriber registry (sqlite) shared by sipauthserve, smqueue and NodeManager. */
#ifndef OPENBTS_SUBSCRIBER_DB
#define OPENBTS_SUBSCRIBER_DB "/var/lib/asterisk/sqlite3dir/sqlite3.db"
#endif

/** The OpenBTS configuration database; the OpenBTSConfigFile environment variable overrides it. */
#define OPENBTS_CONFIG_DB OPENBTS_CONFIG_DIR "/OpenBTS.db"

#endif
