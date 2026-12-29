#include "sqlite3.c"

#ifdef SQLCIPHER_CRYPTO_OPENSSL
#include <openssl/crypto.h>

/* the first OpenSSL initialisation, without the atexit cleanup: other threads may use connections during exit */
__attribute__((constructor)) static void direct_sqlcipher_openssl_init(void) {
  OPENSSL_init_crypto(OPENSSL_INIT_NO_ATEXIT, NULL);
}
#endif
