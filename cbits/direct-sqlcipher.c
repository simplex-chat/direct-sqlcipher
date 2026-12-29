#include "sqlite3.c"

#ifdef SQLCIPHER_CRYPTO_OPENSSL
#include <openssl/crypto.h>

__attribute__((constructor)) static void direct_sqlcipher_openssl_init(void) {
  OPENSSL_init_crypto(OPENSSL_INIT_NO_ATEXIT, NULL);
}
#endif
