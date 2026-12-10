/*-------------------------------------------------------------------------
 *
 * openssl.h
 *	  OpenSSL supporting functionality shared between frontend and backend
 *
 * Portions Copyright (c) 1996-2026, PostgreSQL Global Development Group
 * Portions Copyright (c) 1994, Regents of the University of California
 *
 * IDENTIFICATION
 *		  src/include/common/openssl.h
 *
 *-------------------------------------------------------------------------
 */
#ifndef COMMON_OPENSSL_H
#define COMMON_OPENSSL_H

#ifdef USE_OPENSSL
#include <openssl/ssl.h>

/*
 * LibreSSL doesn't provide any very nice way to identify the max protocol
 * versions the library supports, analogous to TLS_MAX_VERSION in OpenSSL, so
 * we define our own.  Note in particular that this doesn't account for
 * restrictions that might be specified in the installation's openssl.cnf.
 * All TLS libraries used by PostgreSQL MUST support at least TLSv1.2.
 */
#define MIN_OPENSSL_TLS_VERSION  "TLSv1.2"

#if defined(TLS1_3_VERSION)
#define MAX_OPENSSL_TLS_VERSION  "TLSv1.3"
#else
#define MAX_OPENSSL_TLS_VERSION  "TLSv1.2"
#endif

#endif							/* USE_OPENSSL */

#endif							/* COMMON_OPENSSL_H */
