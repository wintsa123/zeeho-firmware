/* Ghidra decompilation; not original vendor source. */
/* Program: libgost.so | Language: ARM:LE:32:v8 */

/* FUNCTION _init @ 00014248 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = entry();
  return iVar1;
}



/* FUNCTION ASN1_TYPE_set @ 00014268 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_TYPE_set(ASN1_TYPE *a,int type,void *value)

{
  ASN1_TYPE_set(a,type,value);
  return;
}



/* FUNCTION OBJ_txt2nid @ 00014274 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OBJ_txt2nid(char *s)

{
  int iVar1;
  
  iVar1 = OBJ_txt2nid(s);
  return iVar1;
}



/* FUNCTION DSA_free @ 00014280 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DSA_free(DSA *r)

{
  DSA_free(r);
  return;
}



/* FUNCTION __ctype_toupper_loc @ 0001428c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_toupper_loc(void)

{
  __int32_t **pp_Var1;
  
  pp_Var1 = __ctype_toupper_loc();
  return pp_Var1;
}



/* FUNCTION EVP_PKEY_CTX_get0_pkey @ 00014298 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * EVP_PKEY_CTX_get0_pkey(EVP_PKEY_CTX *ctx)

{
  EVP_PKEY *pEVar1;
  
  pEVar1 = EVP_PKEY_CTX_get0_pkey(ctx);
  return pEVar1;
}



/* FUNCTION ENGINE_set_id @ 000142a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_id(ENGINE *e,char *id)

{
  int iVar1;
  
  iVar1 = ENGINE_set_id(e,id);
  return iVar1;
}



/* FUNCTION DSA_SIG_new @ 000142b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_SIG * DSA_SIG_new(void)

{
  DSA_SIG *pDVar1;
  
  pDVar1 = DSA_SIG_new();
  return pDVar1;
}



/* FUNCTION BIO_indent @ 000142c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_indent(BIO *b,int indent,int max)

{
  int iVar1;
  
  iVar1 = BIO_indent(b,indent,max);
  return iVar1;
}



/* FUNCTION memcmp @ 000142d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION ASN1_OCTET_STRING_free @ 000142e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_OCTET_STRING_free(ASN1_OCTET_STRING *a)

{
  ASN1_OCTET_STRING_free(a);
  return;
}



/* FUNCTION BN_num_bits @ 000142ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_num_bits(BIGNUM *a)

{
  int iVar1;
  
  iVar1 = BN_num_bits(a);
  return iVar1;
}



/* FUNCTION EVP_PKEY_base_id @ 000142f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_base_id(EVP_PKEY *pkey)

{
  int iVar1;
  
  iVar1 = EVP_PKEY_base_id(pkey);
  return iVar1;
}



/* FUNCTION EVP_CIPHER_CTX_iv_length @ 00014304 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_CIPHER_CTX_iv_length(EVP_CIPHER_CTX *ctx)

{
  int iVar1;
  
  iVar1 = EVP_CIPHER_CTX_iv_length(ctx);
  return iVar1;
}



/* FUNCTION DSA_new @ 00014310 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA * DSA_new(void)

{
  DSA *pDVar1;
  
  pDVar1 = DSA_new();
  return pDVar1;
}



/* FUNCTION EVP_PKEY_asn1_set_free @ 0001431c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_asn1_set_free(EVP_PKEY_ASN1_METHOD *ameth,pkey_free *pkey_free)

{
  EVP_PKEY_asn1_set_free(ameth,pkey_free);
  return;
}



/* FUNCTION OBJ_nid2ln @ 00014328 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * OBJ_nid2ln(int n)

{
  char *pcVar1;
  
  pcVar1 = OBJ_nid2ln(n);
  return pcVar1;
}



/* FUNCTION CRYPTO_set_locking_callback @ 00014334 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_locking_callback(func *func)

{
  CRYPTO_set_locking_callback(func);
  return;
}



/* FUNCTION EVP_add_cipher @ 00014340 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_add_cipher(EVP_CIPHER *cipher)

{
  int iVar1;
  
  iVar1 = EVP_add_cipher(cipher);
  return iVar1;
}



/* FUNCTION BN_mod_inverse @ 0001434c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_mod_inverse(BIGNUM *ret,BIGNUM *a,BIGNUM *n,BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  
  pBVar1 = BN_mod_inverse(ret,a,n,ctx);
  return pBVar1;
}



/* FUNCTION EVP_PKEY_derive_set_peer @ 00014358 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_derive_set_peer(EVP_PKEY_CTX *ctx,EVP_PKEY *peer)

{
  int iVar1;
  
  iVar1 = EVP_PKEY_derive_set_peer(ctx,peer);
  return iVar1;
}



/* FUNCTION EVP_PKEY_meth_set_encrypt @ 00014370 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_encrypt
               (EVP_PKEY_METHOD *pmeth,encrypt_init *encrypt_init,encryptfn *encryptfn)

{
  EVP_PKEY_meth_set_encrypt(pmeth,encrypt_init,encryptfn);
  return;
}



/* FUNCTION EC_POINT_get_affine_coordinates_GFp @ 0001437c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_POINT_get_affine_coordinates_GFp(EC_GROUP *group,EC_POINT *p,BIGNUM *x,BIGNUM *y,BN_CTX *ctx)

{
  int iVar1;
  
  iVar1 = EC_POINT_get_affine_coordinates_GFp(group,p,x,y,ctx);
  return iVar1;
}



/* FUNCTION ENGINE_register_pkey_meths @ 00014388 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_register_pkey_meths(ENGINE *e)

{
  int iVar1;
  
  iVar1 = ENGINE_register_pkey_meths(e);
  return iVar1;
}



/* FUNCTION EC_POINT_set_affine_coordinates_GFp @ 00014394 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_POINT_set_affine_coordinates_GFp(EC_GROUP *group,EC_POINT *p,BIGNUM *x,BIGNUM *y,BN_CTX *ctx)

{
  int iVar1;
  
  iVar1 = EC_POINT_set_affine_coordinates_GFp(group,p,x,y,ctx);
  return iVar1;
}



/* FUNCTION ASN1_OCTET_STRING_set @ 000143ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ASN1_OCTET_STRING_set(ASN1_OCTET_STRING *str,uchar *data,int len)

{
  int iVar1;
  
  iVar1 = ASN1_OCTET_STRING_set(str,data,len);
  return iVar1;
}



/* FUNCTION ENGINE_set_init_function @ 000143b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_init_function(e,init_f);
  return iVar1;
}



/* FUNCTION getenv @ 000143c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION BN_hex2bn @ 000143d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_hex2bn(BIGNUM **a,char *str)

{
  int iVar1;
  
  iVar1 = BN_hex2bn(a,str);
  return iVar1;
}



/* FUNCTION ENGINE_get_static_state @ 000143dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ENGINE_get_static_state(void)

{
  void *pvVar1;
  
  pvVar1 = ENGINE_get_static_state();
  return pvVar1;
}



/* FUNCTION CRYPTO_set_dynlock_destroy_callback @ 000143e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function *dyn_destroy_function)

{
  CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function);
  return;
}



/* FUNCTION X509_ALGOR_set0 @ 000143f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_ALGOR_set0(X509_ALGOR *alg,ASN1_OBJECT *aobj,int ptype,void *pval)

{
  int iVar1;
  
  iVar1 = X509_ALGOR_set0(alg,aobj,ptype,pval);
  return iVar1;
}



/* FUNCTION CRYPTO_set_dynlock_lock_callback @ 00014400 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
  CRYPTO_set_dynlock_lock_callback(dyn_lock_function);
  return;
}



/* FUNCTION EVP_PKEY_asn1_set_param @ 0001440c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_asn1_set_param
               (EVP_PKEY_ASN1_METHOD *ameth,param_decode *param_decode,param_encode *param_encode,
               param_missing *param_missing,param_copy *param_copy,param_cmp *param_cmp,
               param_print *param_print)

{
  EVP_PKEY_asn1_set_param
            (ameth,param_decode,param_encode,param_missing,param_copy,param_cmp,param_print);
  return;
}



/* FUNCTION EVP_PKEY_CTX_set_data @ 00014418 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_CTX_set_data(EVP_PKEY_CTX *ctx,void *data)

{
  EVP_PKEY_CTX_set_data(ctx,data);
  return;
}



/* FUNCTION EVP_PKEY_meth_set_verify @ 00014424 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_verify(EVP_PKEY_METHOD *pmeth,verify_init *verify_init,verify *verify)

{
  EVP_PKEY_meth_set_verify(pmeth,verify_init,verify);
  return;
}



/* FUNCTION CRYPTO_set_dynlock_create_callback @ 00014430 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
  CRYPTO_set_dynlock_create_callback(dyn_create_function);
  return;
}



/* FUNCTION i2d_ASN1_OCTET_STRING @ 0001443c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2d_ASN1_OCTET_STRING(ASN1_OCTET_STRING *a,uchar **out)

{
  int iVar1;
  
  iVar1 = i2d_ASN1_OCTET_STRING(a,out);
  return iVar1;
}



/* FUNCTION EVP_PKEY_meth_set_ctrl @ 00014448 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_ctrl(EVP_PKEY_METHOD *pmeth,ctrl *ctrl,ctrl_str *ctrl_str)

{
  EVP_PKEY_meth_set_ctrl(pmeth,ctrl,ctrl_str);
  return;
}



/* FUNCTION d2i_ASN1_OCTET_STRING @ 00014454 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_OCTET_STRING * d2i_ASN1_OCTET_STRING(ASN1_OCTET_STRING **a,uchar **in,long len)

{
  ASN1_OCTET_STRING *pAVar1;
  
  pAVar1 = d2i_ASN1_OCTET_STRING(a,in,len);
  return pAVar1;
}



/* FUNCTION CRYPTO_malloc @ 00014460 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CRYPTO_malloc(int num,char *file,int line)

{
  void *pvVar1;
  
  pvVar1 = CRYPTO_malloc(num,file,line);
  return pvVar1;
}



/* FUNCTION EC_KEY_free @ 0001446c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EC_KEY_free(EC_KEY *key)

{
  EC_KEY_free(key);
  return;
}



/* FUNCTION BN_sub_word @ 00014478 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_sub_word(BIGNUM *a,ulong w)

{
  int iVar1;
  
  iVar1 = BN_sub_word(a,w);
  return iVar1;
}



/* FUNCTION memset @ 00014484 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION BN_rand_range @ 00014490 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_rand_range(BIGNUM *rnd,BIGNUM *range)

{
  int iVar1;
  
  iVar1 = BN_rand_range(rnd,range);
  return iVar1;
}



/* FUNCTION BN_set_word @ 0001449c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_set_word(BIGNUM *a,ulong w)

{
  int iVar1;
  
  iVar1 = BN_set_word(a,w);
  return iVar1;
}



/* FUNCTION BN_bn2bin @ 000144a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_bn2bin(BIGNUM *a,uchar *to)

{
  int iVar1;
  
  iVar1 = BN_bn2bin(a,to);
  return iVar1;
}



/* FUNCTION EVP_PKEY_asn1_set_public @ 000144b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_asn1_set_public
               (EVP_PKEY_ASN1_METHOD *ameth,pub_decode *pub_decode,pub_encode *pub_encode,
               pub_cmp *pub_cmp,pub_print *pub_print,pkey_size *pkey_size,pkey_bits *pkey_bits)

{
  EVP_PKEY_asn1_set_public(ameth,pub_decode,pub_encode,pub_cmp,pub_print,pkey_size,pkey_bits);
  return;
}



/* FUNCTION BN_CTX_free @ 000144c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_CTX_free(BN_CTX *c)

{
  BN_CTX_free(c);
  return;
}



/* FUNCTION EVP_PKEY_meth_set_copy @ 000144cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_copy(EVP_PKEY_METHOD *pmeth,copy *copy)

{
  EVP_PKEY_meth_set_copy(pmeth,copy);
  return;
}



/* FUNCTION EVP_PKEY_missing_parameters @ 000144d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_missing_parameters(EVP_PKEY *pkey)

{
  int iVar1;
  
  iVar1 = EVP_PKEY_missing_parameters(pkey);
  return iVar1;
}



/* FUNCTION ERR_set_implementation @ 000144e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_implementation(ERR_FNS *fns)

{
  int iVar1;
  
  iVar1 = ERR_set_implementation(fns);
  return iVar1;
}



/* FUNCTION X509_PUBKEY_set0_param @ 000144f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_PUBKEY_set0_param
              (X509_PUBKEY *pub,ASN1_OBJECT *aobj,int ptype,void *pval,uchar *penc,int penclen)

{
  int iVar1;
  
  iVar1 = X509_PUBKEY_set0_param(pub,aobj,ptype,pval,penc,penclen);
  return iVar1;
}



/* FUNCTION OpenSSLDie @ 000144fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OpenSSLDie(char *file,int line,char *assertion)

{
  OpenSSLDie(file,line,assertion);
  return;
}



/* FUNCTION EVP_add_digest @ 00014508 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_add_digest(EVP_MD *digest)

{
  int iVar1;
  
  iVar1 = EVP_add_digest(digest);
  return iVar1;
}



/* FUNCTION EVP_PKEY_meth_set_derive @ 00014514 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_derive(EVP_PKEY_METHOD *pmeth,derive_init *derive_init,derive *derive)

{
  EVP_PKEY_meth_set_derive(pmeth,derive_init,derive);
  return;
}



/* FUNCTION EVP_PKEY_get0 @ 00014520 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EVP_PKEY_get0(EVP_PKEY *pkey)

{
  void *pvVar1;
  
  pvVar1 = EVP_PKEY_get0(pkey);
  return pvVar1;
}



/* FUNCTION ENGINE_set_pkey_asn1_meths @ 0001452c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_pkey_asn1_meths(ENGINE *e,ENGINE_PKEY_ASN1_METHS_PTR f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_pkey_asn1_meths(e,f);
  return iVar1;
}



/* FUNCTION ENGINE_set_finish_function @ 00014538 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_finish_function(e,finish_f);
  return iVar1;
}



/* FUNCTION EVP_PKEY_asn1_new @ 00014544 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_new(int id,int flags,char *pem_str,char *info)

{
  EVP_PKEY_ASN1_METHOD *pEVar1;
  
  pEVar1 = EVP_PKEY_asn1_new(id,flags,pem_str,info);
  return pEVar1;
}



/* FUNCTION EC_KEY_get0_group @ 00014550 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_GROUP * EC_KEY_get0_group(EC_KEY *key)

{
  EC_GROUP *pEVar1;
  
  pEVar1 = EC_KEY_get0_group(key);
  return pEVar1;
}



/* FUNCTION EVP_PKEY_meth_set_init @ 00014568 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_init(EVP_PKEY_METHOD *pmeth,init *init)

{
  EVP_PKEY_meth_set_init(pmeth,init);
  return;
}



/* FUNCTION EVP_PKEY_meth_new @ 00014574 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY_METHOD * EVP_PKEY_meth_new(int id,int flags)

{
  EVP_PKEY_METHOD *pEVar1;
  
  pEVar1 = EVP_PKEY_meth_new(id,flags);
  return pEVar1;
}



/* FUNCTION CRYPTO_free @ 00014580 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_free(void *ptr)

{
  CRYPTO_free(ptr);
  return;
}



/* FUNCTION ENGINE_register_digests @ 0001458c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_register_digests(ENGINE *e)

{
  int iVar1;
  
  iVar1 = ENGINE_register_digests(e);
  return iVar1;
}



/* FUNCTION i2d_ASN1_OBJECT @ 00014598 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2d_ASN1_OBJECT(ASN1_OBJECT *a,uchar **pp)

{
  int iVar1;
  
  iVar1 = i2d_ASN1_OBJECT(a,pp);
  return iVar1;
}



/* FUNCTION EVP_PKEY_asn1_set_private @ 000145a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_asn1_set_private
               (EVP_PKEY_ASN1_METHOD *ameth,priv_decode *priv_decode,priv_encode *priv_encode,
               priv_print *priv_print)

{
  EVP_PKEY_asn1_set_private(ameth,priv_decode,priv_encode,priv_print);
  return;
}



/* FUNCTION ENGINE_set_cmd_defns @ 000145b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_cmd_defns(ENGINE *e,ENGINE_CMD_DEFN *defns)

{
  int iVar1;
  
  iVar1 = ENGINE_set_cmd_defns(e,defns);
  return iVar1;
}



/* FUNCTION RAND_bytes @ 000145c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RAND_bytes(uchar *buf,int num)

{
  int iVar1;
  
  iVar1 = RAND_bytes(buf,num);
  return iVar1;
}



/* FUNCTION DSA_SIG_free @ 000145d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DSA_SIG_free(DSA_SIG *a)

{
  DSA_SIG_free(a);
  return;
}



/* FUNCTION EC_KEY_set_private_key @ 000145e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_KEY_set_private_key(EC_KEY *key,BIGNUM *prv)

{
  int iVar1;
  
  iVar1 = EC_KEY_set_private_key(key,prv);
  return iVar1;
}



/* FUNCTION EVP_PKEY_meth_set_cleanup @ 000145ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_cleanup(EVP_PKEY_METHOD *pmeth,cleanup *cleanup)

{
  EVP_PKEY_meth_set_cleanup(pmeth,cleanup);
  return;
}



/* FUNCTION BN_bin2bn @ 000145f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_bin2bn(uchar *s,int len,BIGNUM *ret)

{
  BIGNUM *pBVar1;
  
  pBVar1 = BN_bin2bn(s,len,ret);
  return pBVar1;
}



/* FUNCTION DH_new @ 00014604 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH * DH_new(void)

{
  DH *pDVar1;
  
  pDVar1 = DH_new();
  return pDVar1;
}



/* FUNCTION EVP_PKEY_set_type @ 00014610 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_set_type(EVP_PKEY *pkey,int type)

{
  int iVar1;
  
  iVar1 = EVP_PKEY_set_type(pkey,type);
  return iVar1;
}



/* FUNCTION EVP_PKEY_meth_set_decrypt @ 0001461c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_decrypt(EVP_PKEY_METHOD *pmeth,decrypt_init *decrypt_init,decrypt *decrypt)

{
  EVP_PKEY_meth_set_decrypt(pmeth,decrypt_init,decrypt);
  return;
}



/* FUNCTION strlen @ 00014628 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION EC_KEY_get0_public_key @ 00014634 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_POINT * EC_KEY_get0_public_key(EC_KEY *key)

{
  EC_POINT *pEVar1;
  
  pEVar1 = EC_KEY_get0_public_key(key);
  return pEVar1;
}



/* FUNCTION ASN1_OCTET_STRING_new @ 00014640 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_OCTET_STRING * ASN1_OCTET_STRING_new(void)

{
  ASN1_OCTET_STRING *pAVar1;
  
  pAVar1 = ASN1_OCTET_STRING_new();
  return pAVar1;
}



/* FUNCTION EC_POINT_cmp @ 0001464c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_POINT_cmp(EC_GROUP *group,EC_POINT *a,EC_POINT *b,BN_CTX *ctx)

{
  int iVar1;
  
  iVar1 = EC_POINT_cmp(group,a,b,ctx);
  return iVar1;
}



/* FUNCTION BUF_strdup @ 00014658 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * BUF_strdup(char *str)

{
  char *pcVar1;
  
  pcVar1 = BUF_strdup(str);
  return pcVar1;
}



/* FUNCTION memcpy @ 00014664 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION ERR_get_next_error_library @ 00014670 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_get_next_error_library(void)

{
  int iVar1;
  
  iVar1 = ERR_get_next_error_library();
  return iVar1;
}



/* FUNCTION BN_nnmod @ 0001467c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_nnmod(BIGNUM *r,BIGNUM *m,BIGNUM *d,BN_CTX *ctx)

{
  int iVar1;
  
  iVar1 = BN_nnmod(r,m,d,ctx);
  return iVar1;
}



/* FUNCTION EC_GROUP_free @ 00014688 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EC_GROUP_free(EC_GROUP *group)

{
  EC_GROUP_free(group);
  return;
}



/* FUNCTION EVP_PKEY_meth_set_keygen @ 00014694 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_keygen(EVP_PKEY_METHOD *pmeth,keygen_init *keygen_init,keygen *keygen)

{
  EVP_PKEY_meth_set_keygen(pmeth,keygen_init,keygen);
  return;
}



/* FUNCTION PKCS8_pkey_set0 @ 000146a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PKCS8_pkey_set0(PKCS8_PRIV_KEY_INFO *priv,ASN1_OBJECT *aobj,int version,int ptype,void *pval,
                   uchar *penc,int penclen)

{
  int iVar1;
  
  iVar1 = PKCS8_pkey_set0(priv,aobj,version,ptype,pval,penc,penclen);
  return iVar1;
}



/* FUNCTION d2i_ASN1_INTEGER @ 000146b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_INTEGER * d2i_ASN1_INTEGER(ASN1_INTEGER **a,uchar **in,long len)

{
  ASN1_INTEGER *pAVar1;
  
  pAVar1 = d2i_ASN1_INTEGER(a,in,len);
  return pAVar1;
}



/* FUNCTION ENGINE_set_pkey_meths @ 000146c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_pkey_meths(ENGINE *e,ENGINE_PKEY_METHS_PTR f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_pkey_meths(e,f);
  return iVar1;
}



/* FUNCTION BN_CTX_end @ 000146d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_CTX_end(BN_CTX *ctx)

{
  BN_CTX_end(ctx);
  return;
}



/* FUNCTION string_to_hex @ 000146dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * string_to_hex(char *str,long *len)

{
  uchar *puVar1;
  
  puVar1 = string_to_hex(str,len);
  return puVar1;
}



/* FUNCTION EVP_MD_type @ 000146e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_MD_type(EVP_MD *md)

{
  int iVar1;
  
  iVar1 = EVP_MD_type(md);
  return iVar1;
}



/* FUNCTION ASN1_STRING_new @ 000146f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_STRING * ASN1_STRING_new(void)

{
  ASN1_STRING *pAVar1;
  
  pAVar1 = ASN1_STRING_new();
  return pAVar1;
}



/* FUNCTION EC_KEY_new @ 00014700 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_KEY * EC_KEY_new(void)

{
  EC_KEY *pEVar1;
  
  pEVar1 = EC_KEY_new();
  return pEVar1;
}



/* FUNCTION BN_new @ 0001470c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_new(void)

{
  BIGNUM *pBVar1;
  
  pBVar1 = BN_new();
  return pBVar1;
}



/* FUNCTION EC_KEY_set_public_key @ 00014718 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_KEY_set_public_key(EC_KEY *key,EC_POINT *pub)

{
  int iVar1;
  
  iVar1 = EC_KEY_set_public_key(key,pub);
  return iVar1;
}



/* FUNCTION ASN1_INTEGER_free @ 00014724 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_INTEGER_free(ASN1_INTEGER *a)

{
  ASN1_INTEGER_free(a);
  return;
}



/* FUNCTION BN_CTX_new @ 00014730 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BN_CTX * BN_CTX_new(void)

{
  BN_CTX *pBVar1;
  
  pBVar1 = BN_CTX_new();
  return pBVar1;
}



/* FUNCTION CRYPTO_set_add_lock_callback @ 0001473c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_add_lock_callback(func *func)

{
  CRYPTO_set_add_lock_callback(func);
  return;
}



/* FUNCTION ENGINE_register_ciphers @ 00014748 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_register_ciphers(ENGINE *e)

{
  int iVar1;
  
  iVar1 = ENGINE_register_ciphers(e);
  return iVar1;
}



/* FUNCTION EVP_PKEY_meth_set_signctx @ 00014754 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_signctx(EVP_PKEY_METHOD *pmeth,signctx_init *signctx_init,signctx *signctx)

{
  EVP_PKEY_meth_set_signctx(pmeth,signctx_init,signctx);
  return;
}



/* FUNCTION PKCS7_SIGNER_INFO_get0_algs @ 00014760 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PKCS7_SIGNER_INFO_get0_algs
               (PKCS7_SIGNER_INFO *si,EVP_PKEY **pk,X509_ALGOR **pdig,X509_ALGOR **psig)

{
  PKCS7_SIGNER_INFO_get0_algs(si,pk,pdig,psig);
  return;
}



/* FUNCTION CRYPTO_set_mem_functions @ 0001476c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
  int iVar1;
  
  iVar1 = CRYPTO_set_mem_functions(m,r,f);
  return iVar1;
}



/* FUNCTION ENGINE_set_ciphers @ 00014778 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ciphers(ENGINE *e,ENGINE_CIPHERS_PTR f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_ciphers(e,f);
  return iVar1;
}



/* FUNCTION ASN1_STRING_data @ 00014784 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * ASN1_STRING_data(ASN1_STRING *x)

{
  uchar *puVar1;
  
  puVar1 = ASN1_STRING_data(x);
  return puVar1;
}



/* FUNCTION EC_GROUP_new_curve_GFp @ 00014790 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_GROUP * EC_GROUP_new_curve_GFp(BIGNUM *p,BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  EC_GROUP *pEVar1;
  
  pEVar1 = EC_GROUP_new_curve_GFp(p,a,b,ctx);
  return pEVar1;
}



/* FUNCTION EVP_PKEY_free @ 0001479c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_free(EVP_PKEY *pkey)

{
  EVP_PKEY_free(pkey);
  return;
}



/* FUNCTION EC_GROUP_set_generator @ 000147a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_GROUP_set_generator(EC_GROUP *group,EC_POINT *generator,BIGNUM *order,BIGNUM *cofactor)

{
  int iVar1;
  
  iVar1 = EC_GROUP_set_generator(group,generator,order,cofactor);
  return iVar1;
}



/* FUNCTION PKCS8_pkey_get0 @ 000147b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PKCS8_pkey_get0(ASN1_OBJECT **ppkalg,uchar **pk,int *ppklen,X509_ALGOR **pa,
                   PKCS8_PRIV_KEY_INFO *p8)

{
  int iVar1;
  
  iVar1 = PKCS8_pkey_get0(ppkalg,pk,ppklen,pa,p8);
  return iVar1;
}



/* FUNCTION fwrite @ 000147c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION ENGINE_set_name @ 000147cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_name(ENGINE *e,char *name)

{
  int iVar1;
  
  iVar1 = ENGINE_set_name(e,name);
  return iVar1;
}



/* FUNCTION ASN1_INTEGER_to_BN @ 000147d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * ASN1_INTEGER_to_BN(ASN1_INTEGER *ai,BIGNUM *bn)

{
  BIGNUM *pBVar1;
  
  pBVar1 = ASN1_INTEGER_to_BN(ai,bn);
  return pBVar1;
}



/* FUNCTION ENGINE_set_digests @ 000147e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_digests(ENGINE *e,ENGINE_DIGESTS_PTR f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_digests(e,f);
  return iVar1;
}



/* FUNCTION X509_ALGOR_get0 @ 000147f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_ALGOR_get0(ASN1_OBJECT **paobj,int *pptype,void **ppval,X509_ALGOR *algor)

{
  X509_ALGOR_get0(paobj,pptype,ppval,algor);
  return;
}



/* FUNCTION PKCS7_RECIP_INFO_get0_alg @ 000147fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PKCS7_RECIP_INFO_get0_alg(PKCS7_RECIP_INFO *ri,X509_ALGOR **penc)

{
  PKCS7_RECIP_INFO_get0_alg(ri,penc);
  return;
}



/* FUNCTION BN_dec2bn @ 00014808 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_dec2bn(BIGNUM **a,char *str)

{
  int iVar1;
  
  iVar1 = BN_dec2bn(a,str);
  return iVar1;
}



/* FUNCTION malloc @ 00014814 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION DH_compute_key @ 00014820 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DH_compute_key(uchar *key,BIGNUM *pub_key,DH *dh)

{
  int iVar1;
  
  iVar1 = DH_compute_key(key,pub_key,dh);
  return iVar1;
}



/* FUNCTION EC_GROUP_set_curve_name @ 0001482c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EC_GROUP_set_curve_name(EC_GROUP *group,int nid)

{
  EC_GROUP_set_curve_name(group,nid);
  return;
}



/* FUNCTION EC_POINT_new @ 00014838 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_POINT * EC_POINT_new(EC_GROUP *group)

{
  EC_POINT *pEVar1;
  
  pEVar1 = EC_POINT_new(group);
  return pEVar1;
}



/* FUNCTION BN_mod_add @ 00014844 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_add(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  
  iVar1 = BN_mod_add(r,a,b,m,ctx);
  return iVar1;
}



/* FUNCTION BIO_printf @ 00014850 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_printf(BIO *bio,char *format,...)

{
  int iVar1;
  
  iVar1 = BIO_printf(bio,format);
  return iVar1;
}



/* FUNCTION BN_dup @ 0001485c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_dup(BIGNUM *a)

{
  BIGNUM *pBVar1;
  
  pBVar1 = BN_dup(a);
  return pBVar1;
}



/* FUNCTION EVP_PKEY_meth_set_sign @ 00014868 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_sign(EVP_PKEY_METHOD *pmeth,sign_init *sign_init,sign *sign)

{
  EVP_PKEY_meth_set_sign(pmeth,sign_init,sign);
  return;
}



/* FUNCTION d2i_ASN1_OBJECT @ 00014874 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_OBJECT * d2i_ASN1_OBJECT(ASN1_OBJECT **a,uchar **pp,long length)

{
  ASN1_OBJECT *pAVar1;
  
  pAVar1 = d2i_ASN1_OBJECT(a,pp,length);
  return pAVar1;
}



/* FUNCTION X509_PUBKEY_set @ 00014880 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_PUBKEY_set(X509_PUBKEY **x,EVP_PKEY *pkey)

{
  int iVar1;
  
  iVar1 = X509_PUBKEY_set(x,pkey);
  return iVar1;
}



/* FUNCTION i2d_ASN1_INTEGER @ 0001488c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2d_ASN1_INTEGER(ASN1_INTEGER *a,uchar **out)

{
  int iVar1;
  
  iVar1 = i2d_ASN1_INTEGER(a,out);
  return iVar1;
}



/* FUNCTION ENGINE_set_ctrl_function @ 00014898 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ctrl_function(ENGINE *e,ENGINE_CTRL_FUNC_PTR ctrl_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_ctrl_function(e,ctrl_f);
  return iVar1;
}



/* FUNCTION ENGINE_set_destroy_function @ 000148a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_destroy_function(e,destroy_f);
  return iVar1;
}



/* FUNCTION memmove @ 000148b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION ERR_load_strings @ 000148bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_load_strings(lib,str);
  return;
}



/* FUNCTION OBJ_nid2obj @ 000148c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_OBJECT * OBJ_nid2obj(int n)

{
  ASN1_OBJECT *pAVar1;
  
  pAVar1 = OBJ_nid2obj(n);
  return pAVar1;
}



/* FUNCTION BN_sub @ 000148d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_sub(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
  int iVar1;
  
  iVar1 = BN_sub(r,a,b);
  return iVar1;
}



/* FUNCTION puts @ 000148e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION X509_PUBKEY_get @ 000148ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * X509_PUBKEY_get(X509_PUBKEY *key)

{
  EVP_PKEY *pEVar1;
  
  pEVar1 = X509_PUBKEY_get(key);
  return pEVar1;
}



/* FUNCTION EVP_PKEY_new @ 000148f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * EVP_PKEY_new(void)

{
  EVP_PKEY *pEVar1;
  
  pEVar1 = EVP_PKEY_new();
  return pEVar1;
}



/* FUNCTION EVP_PKEY_CTX_ctrl @ 00014904 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_CTX_ctrl(EVP_PKEY_CTX *ctx,int keytype,int optype,int cmd,int p1,void *p2)

{
  int iVar1;
  
  iVar1 = EVP_PKEY_CTX_ctrl(ctx,keytype,optype,cmd,p1,p2);
  return iVar1;
}



/* FUNCTION ASN1_BIT_STRING_free @ 00014910 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_BIT_STRING_free(ASN1_BIT_STRING *a)

{
  ASN1_BIT_STRING_free(a);
  return;
}



/* FUNCTION EC_POINT_mul @ 0001491c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_POINT_mul(EC_GROUP *group,EC_POINT *r,BIGNUM *n,EC_POINT *q,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  
  iVar1 = EC_POINT_mul(group,r,n,q,m,ctx);
  return iVar1;
}



/* FUNCTION CMS_RecipientInfo_ktri_get0_algs @ 00014928 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMS_RecipientInfo_ktri_get0_algs
              (CMS_RecipientInfo *ri,EVP_PKEY **pk,X509 **recip,X509_ALGOR **palg)

{
  int iVar1;
  
  iVar1 = CMS_RecipientInfo_ktri_get0_algs(ri,pk,recip,palg);
  return iVar1;
}



/* FUNCTION BN_CTX_start @ 00014934 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_CTX_start(BN_CTX *ctx)

{
  BN_CTX_start(ctx);
  return;
}



/* FUNCTION EC_GROUP_get_curve_name @ 00014940 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_GROUP_get_curve_name(EC_GROUP *group)

{
  int iVar1;
  
  iVar1 = EC_GROUP_get_curve_name(group);
  return iVar1;
}



/* FUNCTION BN_CTX_get @ 0001494c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_CTX_get(BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  
  pBVar1 = BN_CTX_get(ctx);
  return pBVar1;
}



/* FUNCTION CRYPTO_set_ex_data_implementation @ 00014958 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
  int iVar1;
  
  iVar1 = CRYPTO_set_ex_data_implementation(i);
  return iVar1;
}



/* FUNCTION ASN1_STRING_set @ 00014964 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ASN1_STRING_set(ASN1_STRING *str,void *data,int len)

{
  int iVar1;
  
  iVar1 = ASN1_STRING_set(str,data,len);
  return iVar1;
}



/* FUNCTION EVP_PKEY_copy_parameters @ 00014970 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_copy_parameters(EVP_PKEY *to,EVP_PKEY *from)

{
  int iVar1;
  
  iVar1 = EVP_PKEY_copy_parameters(to,from);
  return iVar1;
}



/* FUNCTION EVP_DigestFinal_ex @ 0001497c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_DigestFinal_ex(EVP_MD_CTX *ctx,uchar *md,uint *s)

{
  int iVar1;
  
  iVar1 = EVP_DigestFinal_ex(ctx,md,s);
  return iVar1;
}



/* FUNCTION EVP_PKEY_assign @ 00014988 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_assign(EVP_PKEY *pkey,int type,void *key)

{
  int iVar1;
  
  iVar1 = EVP_PKEY_assign(pkey,type,key);
  return iVar1;
}



/* FUNCTION EVP_PKEY_meth_set_paramgen @ 00014994 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_paramgen
               (EVP_PKEY_METHOD *pmeth,paramgen_init *paramgen_init,paramgen *paramgen)

{
  EVP_PKEY_meth_set_paramgen(pmeth,paramgen_init,paramgen);
  return;
}



/* FUNCTION EC_KEY_set_group @ 000149a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_KEY_set_group(EC_KEY *key,EC_GROUP *group)

{
  int iVar1;
  
  iVar1 = EC_KEY_set_group(key,group);
  return iVar1;
}



/* FUNCTION BN_print @ 000149ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_print(void *fp,BIGNUM *a)

{
  int iVar1;
  
  iVar1 = BN_print(fp,a);
  return iVar1;
}



/* FUNCTION ASN1_STRING_free @ 000149b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_STRING_free(ASN1_STRING *a)

{
  ASN1_STRING_free(a);
  return;
}



/* FUNCTION ERR_unload_strings @ 000149c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_unload_strings(lib,str);
  return;
}



/* FUNCTION DH_free @ 000149d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DH_free(DH *dh)

{
  DH_free(dh);
  return;
}



/* FUNCTION EVP_PKEY_CTX_get0_peerkey @ 000149dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * EVP_PKEY_CTX_get0_peerkey(EVP_PKEY_CTX *ctx)

{
  EVP_PKEY *pEVar1;
  
  pEVar1 = EVP_PKEY_CTX_get0_peerkey(ctx);
  return pEVar1;
}



/* FUNCTION EVP_PKEY_CTX_get_data @ 000149e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EVP_PKEY_CTX_get_data(EVP_PKEY_CTX *ctx)

{
  void *pvVar1;
  
  pvVar1 = EVP_PKEY_CTX_get_data(ctx);
  return pvVar1;
}



/* FUNCTION BN_free @ 000149f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_free(BIGNUM *a)

{
  BN_free(a);
  return;
}



/* FUNCTION BN_mod_exp @ 00014a00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_exp(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  
  iVar1 = BN_mod_exp(r,a,p,m,ctx);
  return iVar1;
}



/* FUNCTION ASN1_TYPE_get @ 00014a0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ASN1_TYPE_get(ASN1_TYPE *a)

{
  int iVar1;
  
  iVar1 = ASN1_TYPE_get(a);
  return iVar1;
}



/* FUNCTION strcmp @ 00014a18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION BN_to_ASN1_INTEGER @ 00014a24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_INTEGER * BN_to_ASN1_INTEGER(BIGNUM *bn,ASN1_INTEGER *ai)

{
  ASN1_INTEGER *pAVar1;
  
  pAVar1 = BN_to_ASN1_INTEGER(bn,ai);
  return pAVar1;
}



/* FUNCTION BN_copy @ 00014a30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_copy(BIGNUM *a,BIGNUM *b)

{
  BIGNUM *pBVar1;
  
  pBVar1 = BN_copy(a,b);
  return pBVar1;
}



/* FUNCTION EC_GROUP_get_order @ 00014a3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_GROUP_get_order(EC_GROUP *group,BIGNUM *order,BN_CTX *ctx)

{
  int iVar1;
  
  iVar1 = EC_GROUP_get_order(group,order,ctx);
  return iVar1;
}



/* FUNCTION ERR_put_error @ 00014a48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
  ERR_put_error(lib,func,reason,file,line);
  return;
}



/* FUNCTION X509_PUBKEY_get0_param @ 00014a54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_PUBKEY_get0_param
              (ASN1_OBJECT **ppkalg,uchar **pk,int *ppklen,X509_ALGOR **pa,X509_PUBKEY *pub)

{
  int iVar1;
  
  iVar1 = X509_PUBKEY_get0_param(ppkalg,pk,ppklen,pa,pub);
  return iVar1;
}



/* FUNCTION ASN1_OBJECT_free @ 00014a60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_OBJECT_free(ASN1_OBJECT *a)

{
  ASN1_OBJECT_free(a);
  return;
}



/* FUNCTION OBJ_obj2nid @ 00014a6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OBJ_obj2nid(ASN1_OBJECT *o)

{
  int iVar1;
  
  iVar1 = OBJ_obj2nid(o);
  return iVar1;
}



/* FUNCTION BN_div @ 00014a78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_div(BIGNUM *dv,BIGNUM *rem,BIGNUM *m,BIGNUM *d,BN_CTX *ctx)

{
  int iVar1;
  
  iVar1 = BN_div(dv,rem,m,d,ctx);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 00014a84 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION EC_POINT_free @ 00014a90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EC_POINT_free(EC_POINT *point)

{
  EC_POINT_free(point);
  return;
}



/* FUNCTION BN_cmp @ 00014a9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_cmp(BIGNUM *a,BIGNUM *b)

{
  int iVar1;
  
  iVar1 = BN_cmp(a,b);
  return iVar1;
}



/* FUNCTION CMS_SignerInfo_get0_algs @ 00014aa8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMS_SignerInfo_get0_algs
               (CMS_SignerInfo *si,EVP_PKEY **pk,X509 **signer,X509_ALGOR **pdig,X509_ALGOR **psig)

{
  CMS_SignerInfo_get0_algs(si,pk,signer,pdig,psig);
  return;
}



/* FUNCTION EC_KEY_get0_private_key @ 00014ab4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * EC_KEY_get0_private_key(EC_KEY *key)

{
  BIGNUM *pBVar1;
  
  pBVar1 = EC_KEY_get0_private_key(key);
  return pBVar1;
}



/* FUNCTION EVP_PKEY_asn1_set_ctrl @ 00014ac0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_asn1_set_ctrl(EVP_PKEY_ASN1_METHOD *ameth,pkey_ctrl *pkey_ctrl)

{
  EVP_PKEY_asn1_set_ctrl(ameth,pkey_ctrl);
  return;
}



/* FUNCTION BN_mod_mul @ 00014acc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_mul(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  
  iVar1 = BN_mod_mul(r,a,b,m,ctx);
  return iVar1;
}



/* FUNCTION entry @ 00014ad8 */

/* WARNING: Removing unreachable block (ram,0x00014aec) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00014afc @ 00014afc */

/* WARNING: Removing unreachable block (ram,0x00014b28) */
/* WARNING: Removing unreachable block (ram,0x00014b34) */
/* WARNING: Removing unreachable block (ram,0x00014b38) */

void FUN_00014afc(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00014bac */

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_0002b638);
    FUN_00014afc();
    __bss_start__ = 1;
    return;
  }
  return;
}



/* FUNCTION _INIT_0 @ 00014c14 */

/* WARNING: Removing unreachable block (ram,0x00014b80) */
/* WARNING: Removing unreachable block (ram,0x00014b8c) */
/* WARNING: Removing unreachable block (ram,0x00014b90) */

void _INIT_0(void)

{
  if (DAT_0002b008 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}



/* FUNCTION ERR_load_GOST_strings @ 00014c5c */

void ERR_load_GOST_strings(void)

{
  if (DAT_0002bf18 == 0) {
    DAT_0002bf18 = ERR_get_next_error_library();
  }
  if (DAT_0002b63c == 0) {
    return;
  }
  DAT_0002b63c = 0;
  ERR_load_strings(DAT_0002bf18,(ERR_STRING_DATA *)&DAT_0002b640);
  ERR_load_strings(DAT_0002bf18,(ERR_STRING_DATA *)&DAT_0002b7a0);
  return;
}



/* FUNCTION ERR_unload_GOST_strings @ 00014cd8 */

void ERR_unload_GOST_strings(void)

{
  if (DAT_0002b63c == 0) {
    ERR_unload_strings(DAT_0002bf18,(ERR_STRING_DATA *)&DAT_0002b640);
    ERR_unload_strings(DAT_0002bf18,(ERR_STRING_DATA *)&DAT_0002b7a0);
    DAT_0002b63c = 1;
    return;
  }
  return;
}



/* FUNCTION ERR_GOST_error @ 00014d30 */

void ERR_GOST_error(int param_1,int param_2,char *param_3,int param_4)

{
  if (DAT_0002bf18 == 0) {
    DAT_0002bf18 = ERR_get_next_error_library();
  }
  ERR_put_error(DAT_0002bf18,param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION FUN_00014d8c @ 00014d8c */

undefined4 FUN_00014d8c(undefined4 param_1,EC_POINT *param_2,EC_KEY *param_3,undefined1 *param_4)

{
  BIGNUM *a;
  EC_GROUP *pEVar1;
  EC_POINT *r;
  BN_CTX *ctx;
  BIGNUM *b;
  BIGNUM *r_00;
  BIGNUM *order;
  BIGNUM *x;
  BIGNUM *y;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_120;
  undefined1 local_11f;
  undefined1 local_11e;
  undefined1 local_11d;
  undefined1 local_11c;
  undefined1 local_11b;
  undefined1 local_11a;
  undefined1 local_119;
  undefined1 local_118 [64];
  undefined1 auStack_d8 [63];
  undefined1 local_99 [117];
  
  a = EC_KEY_get0_private_key(param_3);
  puVar4 = local_99 + 1;
  pEVar1 = EC_KEY_get0_group(param_3);
  r = EC_POINT_new(pEVar1);
  ctx = BN_CTX_new();
  local_120 = param_4[7];
  local_11b = param_4[2];
  local_11c = param_4[3];
  local_119 = *param_4;
  local_11a = param_4[1];
  local_11d = param_4[4];
  local_11e = param_4[5];
  local_11f = param_4[6];
  BN_CTX_start(ctx);
  b = (BIGNUM *)getbnfrombuf(&local_120,8);
  r_00 = BN_CTX_get(ctx);
  order = BN_CTX_get(ctx);
  x = BN_CTX_get(ctx);
  y = BN_CTX_get(ctx);
  pEVar1 = EC_KEY_get0_group(param_3);
  EC_GROUP_get_order(pEVar1,order,ctx);
  BN_mod_mul(r_00,a,b,order,ctx);
  pEVar1 = EC_KEY_get0_group(param_3);
  EC_POINT_mul(pEVar1,r,(BIGNUM *)0x0,param_2,r_00,ctx);
  pEVar1 = EC_KEY_get0_group(param_3);
  EC_POINT_get_affine_coordinates_GFp(pEVar1,r,x,y,ctx);
  store_bignum(y,local_118,0x20);
  store_bignum(x,local_118 + 0x20,0x20);
  puVar3 = &local_119;
  puVar2 = puVar4;
  do {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + -1;
    *puVar2 = *puVar3;
  } while (puVar3 != local_118 + 0x3f);
  init_gost_hash_ctx(puVar4,GostR3411_94_CryptoProParamSet);
  start_hash(puVar4);
  hash_block(puVar4,auStack_d8,0x40);
  finish_hash(puVar4,param_1);
  done_gost_hash_ctx(puVar4);
  BN_free(b);
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  EC_POINT_free(r);
  return 0x20;
}



/* FUNCTION pkey_gost2001_derive @ 00014f78 */

undefined4
pkey_gost2001_derive(EVP_PKEY_CTX *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  EVP_PKEY *pkey;
  EVP_PKEY *pkey_00;
  void *pvVar1;
  EC_KEY *key;
  EC_POINT *pEVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  pkey_00 = EVP_PKEY_CTX_get0_peerkey(param_1);
  pvVar1 = EVP_PKEY_CTX_get_data(param_1);
  if (*(int *)((int)pvVar1 + 8) == 0) {
    ERR_GOST_error(0x79,0x80,"gost2001_keyx.c",0x55,param_4);
    uVar5 = 0;
  }
  else if (param_2 == 0) {
    uVar5 = 0x20;
    *param_3 = 0x20;
  }
  else {
    key = EVP_PKEY_get0(pkey_00);
    pEVar2 = EC_KEY_get0_public_key(key);
    pvVar3 = EVP_PKEY_get0(pkey);
    uVar5 = 1;
    uVar4 = FUN_00014d8c(param_2,pEVar2,pvVar3,*(undefined4 *)((int)pvVar1 + 8));
    *param_3 = uVar4;
  }
  return uVar5;
}



/* FUNCTION pkey_GOST01cp_encrypt @ 00015020 */

uint pkey_GOST01cp_encrypt(EVP_PKEY_CTX *param_1,int param_2,int *param_3,undefined4 param_4)

{
  EVP_PKEY *pkey;
  void *pvVar1;
  int *piVar2;
  EVP_PKEY *pkey_00;
  int iVar3;
  EC_KEY *pEVar4;
  EC_POINT *pEVar5;
  int *piVar6;
  ASN1_OBJECT *pAVar7;
  bool bVar8;
  undefined4 *puVar9;
  int aiStack_10a4 [2];
  undefined4 local_109c;
  undefined4 uStack_1098;
  undefined1 auStack_1094 [32];
  undefined1 auStack_1074 [8];
  uchar auStack_106c [32];
  uchar auStack_104c [4];
  undefined1 auStack_1048 [4132];
  
  aiStack_10a4[0] = param_2;
  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  pvVar1 = EVP_PKEY_CTX_get_data(param_1);
  piVar2 = (int *)get_encryption_params(0);
  pkey_00 = EVP_PKEY_CTX_get0_peerkey(param_1);
  puVar9 = *(undefined4 **)((int)pvVar1 + 8);
  if (puVar9 == (undefined4 *)0x0) {
    if ((aiStack_10a4[0] != 0) && (iVar3 = RAND_bytes((uchar *)&local_109c,8), iVar3 < 1)) {
      ERR_GOST_error(0x77,0x7c,"gost2001_keyx.c",0x86);
      return 0;
    }
  }
  else {
    local_109c = *puVar9;
    uStack_1098 = puVar9[1];
  }
  if (pkey_00 == (EVP_PKEY *)0x0) {
    if (aiStack_10a4[0] == 0) {
LAB_000152d0:
      bVar8 = true;
      iVar3 = get_gost_engine_param(0);
      goto joined_r0x000152e0;
    }
    pkey_00 = EVP_PKEY_new();
    if (pkey_00 == (EVP_PKEY *)0x0) {
      piVar6 = (int *)0x0;
      goto LAB_00015328;
    }
    iVar3 = EVP_PKEY_base_id(pkey);
    pEVar4 = EC_KEY_new();
    EVP_PKEY_assign(pkey_00,iVar3,pEVar4);
    EVP_PKEY_copy_parameters(pkey_00,pkey);
    EVP_PKEY_get0(pkey_00);
    iVar3 = gost2001_keygen();
    if (iVar3 != 0) goto LAB_000152d0;
    piVar6 = (int *)0x0;
  }
  else {
    iVar3 = gost_get0_priv_key(pkey_00);
    if (iVar3 == 0) {
      ERR_GOST_error(0x77,0x79,"gost2001_keyx.c",0x8f);
      piVar6 = (int *)0x0;
      goto LAB_00015328;
    }
    bVar8 = false;
    iVar3 = get_gost_engine_param(0);
joined_r0x000152e0:
    if ((iVar3 == 0) && (piVar2 == (int *)gost_cipher_list)) {
      piVar2 = (int *)(gost_cipher_list + 0xc);
    }
    if (aiStack_10a4[0] != 0) {
      pEVar4 = EVP_PKEY_get0(pkey);
      pEVar5 = EC_KEY_get0_public_key(pEVar4);
      pvVar1 = EVP_PKEY_get0(pkey_00);
      FUN_00014d8c(auStack_1094,pEVar5,pvVar1,&local_109c);
      gost_init(auStack_1048,piVar2[1]);
      keyWrapCryptoPro(auStack_1048,auStack_1094,&local_109c,param_4,auStack_1074);
    }
    piVar6 = (int *)GOST_KEY_TRANSPORT_new();
    if ((((piVar6 != (int *)0x0) &&
         (iVar3 = ASN1_OCTET_STRING_set
                            (*(ASN1_OCTET_STRING **)(piVar6[1] + 8),(uchar *)&local_109c,8),
         iVar3 != 0)) &&
        (iVar3 = ASN1_OCTET_STRING_set(*(ASN1_OCTET_STRING **)(*piVar6 + 4),auStack_104c,4),
        iVar3 != 0)) &&
       (iVar3 = ASN1_OCTET_STRING_set(*(ASN1_OCTET_STRING **)*piVar6,auStack_106c,0x20), iVar3 != 0)
       ) {
      if (!bVar8) {
        ASN1_OBJECT_free(*(ASN1_OBJECT **)piVar6[1]);
        puVar9 = (undefined4 *)piVar6[1];
        pAVar7 = OBJ_nid2obj(*piVar2);
        *puVar9 = pAVar7;
        iVar3 = EVP_PKEY_CTX_ctrl(param_1,-1,-1,2,3,(void *)0x0);
        if (0 < iVar3) goto LAB_00015218;
        ERR_GOST_error(0x77,0x84,"gost2001_keyx.c",200);
        goto LAB_00015328;
      }
      if (aiStack_10a4[0] == 0) {
      }
      else {
        pkey = pkey_00;
      }
      iVar3 = X509_PUBKEY_set((X509_PUBKEY **)(piVar6[1] + 4),pkey);
      if (iVar3 != 0) {
        ASN1_OBJECT_free(*(ASN1_OBJECT **)piVar6[1]);
        puVar9 = (undefined4 *)piVar6[1];
        pAVar7 = OBJ_nid2obj(*piVar2);
        *puVar9 = pAVar7;
        if (pkey_00 != (EVP_PKEY *)0x0) {
          EVP_PKEY_free(pkey_00);
        }
LAB_00015218:
        piVar2 = (int *)0x0;
        if (aiStack_10a4[0] != 0) {
          piVar2 = aiStack_10a4;
        }
        iVar3 = i2d_GOST_KEY_TRANSPORT(piVar6,piVar2);
        *param_3 = iVar3;
        GOST_KEY_TRANSPORT_free(piVar6);
        return (uint)(iVar3 != 0);
      }
      bVar8 = true;
      ERR_GOST_error(0x77,0x65,"gost2001_keyx.c",0xbc);
    }
    if (pkey_00 == (EVP_PKEY *)0x0) {
      bVar8 = false;
    }
    if (!bVar8) goto LAB_00015328;
  }
  EVP_PKEY_free(pkey_00);
LAB_00015328:
  GOST_KEY_TRANSPORT_free(piVar6);
  return 0xffffffff;
}



/* FUNCTION pkey_GOST01cp_decrypt @ 00015440 */

undefined4
pkey_GOST01cp_decrypt
          (EVP_PKEY_CTX *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
          undefined4 param_5)

{
  EVP_PKEY *pkey;
  int *piVar1;
  EVP_PKEY *peer;
  int iVar2;
  EVP_PKEY *pkey_00;
  EC_KEY *key;
  EC_POINT *pEVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uStack_1098;
  undefined1 auStack_1094 [32];
  undefined4 uStack_1074;
  undefined4 uStack_1070;
  undefined4 uStack_106c;
  undefined4 uStack_1068;
  undefined4 uStack_1064;
  undefined4 uStack_1060;
  undefined4 uStack_105c;
  undefined4 uStack_1058;
  undefined4 uStack_1054;
  undefined4 uStack_1050;
  undefined4 uStack_104c;
  undefined1 auStack_1048 [4132];
  
  uStack_1098 = param_4;
  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  if (param_2 == 0) {
    *param_3 = 0x20;
    return 1;
  }
  piVar1 = (int *)d2i_GOST_KEY_TRANSPORT(0,&uStack_1098,param_5);
  if (piVar1 == (int *)0x0) {
    ERR_GOST_error(0x76,0x68,"gost2001_keyx.c",0xf0);
    return 0xffffffff;
  }
  peer = X509_PUBKEY_get(*(X509_PUBKEY **)(piVar1[1] + 4));
  if (peer == (EVP_PKEY *)0x0) {
    iVar2 = EVP_PKEY_CTX_ctrl(param_1,-1,-1,2,3,(void *)0x0);
    if (iVar2 < 1) {
      ERR_GOST_error(0x76,0x84,"gost2001_keyx.c",0x100);
      uVar6 = 0;
      goto LAB_00015658;
    }
LAB_000154cc:
    pkey_00 = EVP_PKEY_CTX_get0_peerkey(param_1);
    if (pkey_00 == (EVP_PKEY *)0x0) {
      ERR_GOST_error(0x76,0x78,"gost2001_keyx.c",0x106);
      uVar6 = 0;
    }
    else {
      iVar2 = get_encryption_params(*(undefined4 *)piVar1[1]);
      if (iVar2 == 0) {
        uVar6 = 0;
      }
      else {
        gost_init(auStack_1048,*(undefined4 *)(iVar2 + 4));
        piVar5 = *(int **)(piVar1[1] + 8);
        if (*piVar5 != 8) {
          OpenSSLDie("gost2001_keyx.c",0x110,"gkt->key_agreement_info->eph_iv->length == 8");
          piVar5 = *(int **)(piVar1[1] + 8);
        }
        uStack_1074 = *(undefined4 *)piVar5[2];
        uStack_1070 = ((undefined4 *)piVar5[2])[1];
        piVar5 = *(int **)*piVar1;
        if (*piVar5 != 0x20) {
          OpenSSLDie("gost2001_keyx.c",0x112,"gkt->key_info->encrypted_key->length == 32");
          piVar5 = *(int **)*piVar1;
        }
        puVar7 = (undefined4 *)piVar5[2];
        uStack_106c = *puVar7;
        uStack_1068 = puVar7[1];
        uStack_1064 = puVar7[2];
        uStack_1060 = puVar7[3];
        uStack_1054 = puVar7[6];
        uStack_1050 = puVar7[7];
        uStack_105c = puVar7[4];
        uStack_1058 = puVar7[5];
        piVar5 = *(int **)(*piVar1 + 4);
        if (*piVar5 != 4) {
          OpenSSLDie("gost2001_keyx.c",0x114,"gkt->key_info->imit->length == 4");
          piVar5 = *(int **)(*piVar1 + 4);
        }
        uStack_104c = *(undefined4 *)piVar5[2];
        key = EVP_PKEY_get0(pkey_00);
        pEVar3 = EC_KEY_get0_public_key(key);
        pvVar4 = EVP_PKEY_get0(pkey);
        FUN_00014d8c(auStack_1094,pEVar3,pvVar4,&uStack_1074);
        iVar2 = keyUnwrapCryptoPro(auStack_1048,auStack_1094,&uStack_1074,param_2);
        if (iVar2 == 0) {
          ERR_GOST_error(0x76,0x66,"gost2001_keyx.c",0x11b);
          uVar6 = 0;
        }
        else {
          uVar6 = 1;
        }
      }
    }
    if (peer == (EVP_PKEY *)0x0) goto LAB_00015658;
  }
  else {
    iVar2 = EVP_PKEY_derive_set_peer(param_1,peer);
    if (0 < iVar2) goto LAB_000154cc;
    uVar6 = 0;
    ERR_GOST_error(0x76,0x83,"gost2001_keyx.c",0xf9);
  }
  EVP_PKEY_free(peer);
LAB_00015658:
  GOST_KEY_TRANSPORT_free(piVar1);
  return uVar6;
}



/* FUNCTION fill_GOST2001_params @ 00015770 */

undefined4 fill_GOST2001_params(EC_KEY *param_1,int param_2)

{
  BN_CTX *ctx;
  EC_GROUP *group;
  EC_POINT *p;
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  BIGNUM *local_38;
  BIGNUM *local_34;
  BIGNUM *local_30;
  BIGNUM *local_2c;
  BIGNUM *local_28;
  BIGNUM *local_24 [2];
  
  local_38 = (BIGNUM *)0x0;
  local_34 = (BIGNUM *)0x0;
  local_30 = (BIGNUM *)0x0;
  local_2c = (BIGNUM *)0x0;
  local_28 = (BIGNUM *)0x0;
  local_24[0] = (BIGNUM *)0x0;
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_GOST_error(0x65,0x41,"gost2001.c",0x2d);
  }
  else {
    BN_CTX_start(ctx);
    local_38 = BN_CTX_get(ctx);
    local_30 = BN_CTX_get(ctx);
    local_2c = BN_CTX_get(ctx);
    local_28 = BN_CTX_get(ctx);
    local_24[0] = BN_CTX_get(ctx);
    local_34 = BN_CTX_get(ctx);
    if (((local_30 == (BIGNUM *)0x0 || local_38 == (BIGNUM *)0x0) ||
        (local_28 == (BIGNUM *)0x0 || local_2c == (BIGNUM *)0x0)) ||
       (local_34 == (BIGNUM *)0x0 || local_24[0] == (BIGNUM *)0x0)) {
      ERR_GOST_error(0x65,0x41,"gost2001.c",0x39);
    }
    else {
      puVar2 = R3410_2001_paramset;
      iVar1 = R3410_2001_paramset._0_4_;
      while (iVar1 != 0) {
        if (iVar1 == param_2) {
          iVar1 = BN_hex2bn(&local_38,*(char **)((int)puVar2 + 0xc));
          if (((iVar1 == 0) ||
              (iVar1 = BN_hex2bn(&local_30,*(char **)((int)puVar2 + 4)), iVar1 == 0)) ||
             (iVar1 = BN_hex2bn(&local_2c,*(char **)((int)puVar2 + 8)), iVar1 == 0)) {
            ERR_GOST_error(0x65,0x44,"gost2001.c",0x47);
            goto LAB_0001583c;
          }
          group = EC_GROUP_new_curve_GFp(local_38,local_30,local_2c,ctx);
          if (group == (EC_GROUP *)0x0) {
            ERR_GOST_error(0x65,0x41,"gost2001.c",0x4d);
            goto LAB_0001583c;
          }
          p = EC_POINT_new(group);
          if (p == (EC_POINT *)0x0) {
            ERR_GOST_error(0x65,0x41,"gost2001.c",0x53);
            uVar3 = 0;
          }
          else {
            iVar1 = BN_hex2bn(&local_28,*(char **)((int)puVar2 + 0x14));
            if (((iVar1 == 0) ||
                (iVar1 = BN_hex2bn(local_24,*(char **)((int)puVar2 + 0x18)), iVar1 == 0)) ||
               ((iVar1 = EC_POINT_set_affine_coordinates_GFp(group,p,local_28,local_24[0],ctx),
                iVar1 == 0 ||
                (iVar1 = BN_hex2bn(&local_34,*(char **)((int)puVar2 + 0x10)), iVar1 == 0)))) {
              uVar3 = 0;
              ERR_GOST_error(0x65,0x44,"gost2001.c",0x5b);
            }
            else {
              iVar1 = EC_GROUP_set_generator(group,p,local_34,(BIGNUM *)0x0);
              if (iVar1 == 0) {
                uVar3 = 0;
                ERR_GOST_error(0x65,0x44,"gost2001.c",0x66);
              }
              else {
                EC_GROUP_set_curve_name(group,*(int *)puVar2);
                iVar1 = EC_KEY_set_group(param_1,group);
                if (iVar1 == 0) {
                  ERR_GOST_error(0x65,0x44,"gost2001.c",0x6b);
                  uVar3 = 0;
                }
                else {
                  uVar3 = 1;
                }
              }
            }
            EC_POINT_free(p);
          }
          EC_GROUP_free(group);
          goto LAB_000158c8;
        }
        puVar2 = (undefined1 *)((int)puVar2 + 0x1c);
        iVar1 = *(int *)puVar2;
      }
      ERR_GOST_error(0x65,0x82,"gost2001.c",0x40);
    }
LAB_0001583c:
    if (ctx != (BN_CTX *)0x0) {
      uVar3 = 0;
LAB_000158c8:
      BN_CTX_end(ctx);
      BN_CTX_free(ctx);
      return uVar3;
    }
  }
  return 0;
}



/* FUNCTION gost2001_do_sign @ 00015af0 */

DSA_SIG * gost2001_do_sign(undefined4 param_1,int param_2,EC_KEY *param_3)

{
  bool bVar1;
  BIGNUM *m;
  BN_CTX *ctx;
  EC_GROUP *group;
  BIGNUM *pBVar2;
  int iVar3;
  BIGNUM *a;
  BIGNUM *rem;
  BIGNUM *rnd;
  EC_POINT *r;
  BIGNUM *x;
  DSA_SIG *pDVar4;
  BIGNUM *r_00;
  BIGNUM *local_44;
  BIGNUM *local_40;
  BIGNUM *local_3c;
  DSA_SIG *local_2c;
  
  m = (BIGNUM *)hashsum2bn();
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0 || m == (BIGNUM *)0x0) {
    ERR_GOST_error(0x69,0x41,"gost2001.c",0x8a);
    if (ctx == (BN_CTX *)0x0) {
      pDVar4 = (DSA_SIG *)0x0;
      bVar1 = false;
      local_2c = (DSA_SIG *)0x0;
    }
    else {
      bVar1 = false;
      BN_CTX_end(ctx);
      BN_CTX_free(ctx);
      pDVar4 = (DSA_SIG *)0x0;
      local_2c = (DSA_SIG *)0x0;
    }
  }
  else {
    bVar1 = false;
    BN_CTX_start(ctx);
    if (param_2 != 0x20) {
      OpenSSLDie("gost2001.c",0x8e,"dlen == 32");
    }
    local_2c = DSA_SIG_new();
    pDVar4 = local_2c;
    if (local_2c == (DSA_SIG *)0x0) {
      ERR_GOST_error(0x69,0x76,"gost2001.c",0x91);
      r = (EC_POINT *)0x0;
    }
    else {
      group = EC_KEY_get0_group(param_3);
      if (group == (EC_GROUP *)0x0) {
        ERR_GOST_error(0x69,0x44,"gost2001.c",0x96);
        bVar1 = true;
        r = (EC_POINT *)0x0;
        pDVar4 = (DSA_SIG *)0x0;
      }
      else {
        pBVar2 = BN_CTX_get(ctx);
        if ((pBVar2 == (BIGNUM *)0x0) || (iVar3 = EC_GROUP_get_order(group,pBVar2,ctx), iVar3 == 0))
        {
          r = (EC_POINT *)0x0;
          ERR_GOST_error(0x69,0x44,"gost2001.c",0x9b);
          bVar1 = true;
          pDVar4 = (DSA_SIG *)0x0;
        }
        else {
          a = EC_KEY_get0_private_key(param_3);
          if (a == (BIGNUM *)0x0) {
            ERR_GOST_error(0x69,0x44,"gost2001.c",0xa0);
            bVar1 = true;
            r = (EC_POINT *)0x0;
            pDVar4 = (DSA_SIG *)0x0;
          }
          else {
            rem = BN_CTX_get(ctx);
            if ((rem == (BIGNUM *)0x0) ||
               (iVar3 = BN_div((BIGNUM *)0x0,rem,m,pBVar2,ctx), iVar3 == 0)) {
              r = (EC_POINT *)0x0;
              ERR_GOST_error(0x69,0x44,"gost2001.c",0xa5);
              bVar1 = true;
              pDVar4 = (DSA_SIG *)0x0;
            }
            else {
              if (rem->top == 0) {
                BN_set_word(rem,1);
              }
              rnd = BN_CTX_get(ctx);
              r = EC_POINT_new(group);
              if (rnd == (BIGNUM *)0x0 || r == (EC_POINT *)0x0) {
                bVar1 = true;
                ERR_GOST_error(0x69,0x41,"gost2001.c",0xb5);
                pDVar4 = (DSA_SIG *)0x0;
              }
              else {
                r_00 = (BIGNUM *)0x0;
                local_44 = (BIGNUM *)0x0;
                local_3c = (BIGNUM *)0x0;
                local_40 = (BIGNUM *)0x0;
                x = r_00;
                do {
                  do {
                    iVar3 = BN_rand_range(rnd,pBVar2);
                    if (iVar3 == 0) {
                      bVar1 = true;
                      ERR_GOST_error(0x69,0x7d,"gost2001.c",0xbc);
                      pDVar4 = (DSA_SIG *)0x0;
                      goto LAB_00015e28;
                    }
                    iVar3 = EC_POINT_mul(group,r,rnd,(EC_POINT *)0x0,(BIGNUM *)0x0,ctx);
                    if (iVar3 == 0) {
                      bVar1 = true;
                      ERR_GOST_error(0x69,0x10,"gost2001.c",0xc0);
                      pDVar4 = (DSA_SIG *)0x0;
                      goto LAB_00015e28;
                    }
                    if (x == (BIGNUM *)0x0) {
                      x = BN_CTX_get(ctx);
                    }
                    if (r_00 == (BIGNUM *)0x0) {
                      r_00 = BN_CTX_get(ctx);
                    }
                    if (x == (BIGNUM *)0x0 || r_00 == (BIGNUM *)0x0) {
                      bVar1 = true;
                      ERR_GOST_error(0x69,0x41,"gost2001.c",200);
                      pDVar4 = (DSA_SIG *)0x0;
                      goto LAB_00015e28;
                    }
                    bVar1 = false;
                    iVar3 = EC_POINT_get_affine_coordinates_GFp(group,r,x,(BIGNUM *)0x0,ctx);
                    if (iVar3 == 0) {
                      bVar1 = true;
                      ERR_GOST_error(0x69,0x10,"gost2001.c",0xcc);
                      pDVar4 = (DSA_SIG *)0x0;
                      goto LAB_00015e28;
                    }
                    iVar3 = BN_nnmod(r_00,x,pBVar2,ctx);
                    if (iVar3 == 0) {
                      bVar1 = true;
                      ERR_GOST_error(0x69,0x44,"gost2001.c",0xd1);
                      pDVar4 = (DSA_SIG *)0x0;
                      goto LAB_00015e28;
                    }
                  } while (r_00->top == 0);
                  if (local_3c == (BIGNUM *)0x0) {
                    local_3c = BN_CTX_get(ctx);
                  }
                  if (local_44 == (BIGNUM *)0x0) {
                    local_44 = BN_CTX_get(ctx);
                    if (local_40 == (BIGNUM *)0x0) goto LAB_00015e90;
LAB_00015cf4:
                    if (local_3c == (BIGNUM *)0x0 || local_44 == (BIGNUM *)0x0) {
LAB_00015eb8:
                      bVar1 = true;
                      ERR_GOST_error(0x69,0x41,"gost2001.c",0xde);
                      pDVar4 = (DSA_SIG *)0x0;
                      goto LAB_00015e28;
                    }
                  }
                  else {
                    if (local_40 != (BIGNUM *)0x0) goto LAB_00015cf4;
LAB_00015e90:
                    local_40 = BN_CTX_get(ctx);
                    if ((local_44 == (BIGNUM *)0x0 || local_3c == (BIGNUM *)0x0) ||
                       (local_40 == (BIGNUM *)0x0)) goto LAB_00015eb8;
                  }
                  iVar3 = BN_mod_mul(local_3c,a,r_00,pBVar2,ctx);
                  if (((iVar3 == 0) || (iVar3 = BN_mod_mul(local_44,rnd,rem,pBVar2,ctx), iVar3 == 0)
                      ) || (iVar3 = BN_mod_add(local_40,local_3c,local_44,pBVar2,ctx), iVar3 == 0))
                  {
                    bVar1 = true;
                    ERR_GOST_error(0x69,0x44,"gost2001.c",0xe5);
                    pDVar4 = (DSA_SIG *)0x0;
                    goto LAB_00015e28;
                  }
                } while (local_40->top == 0);
                pBVar2 = BN_dup(local_40);
                local_2c->s = pBVar2;
                pBVar2 = BN_dup(r_00);
                local_2c->r = pBVar2;
                if ((local_2c->s == (BIGNUM *)0x0) || (pBVar2 == (BIGNUM *)0x0)) {
                  bVar1 = true;
                  ERR_GOST_error(0x69,0x41,"gost2001.c",0xee);
                  pDVar4 = (DSA_SIG *)0x0;
                }
              }
            }
          }
        }
      }
    }
LAB_00015e28:
    BN_CTX_end(ctx);
    BN_CTX_free(ctx);
    if (r != (EC_POINT *)0x0) {
      EC_POINT_free(r);
    }
  }
  if (m != (BIGNUM *)0x0) {
    BN_free(m);
  }
  if (bVar1) {
    DSA_SIG_free(local_2c);
  }
  return pDVar4;
}



/* FUNCTION gost2001_do_verify @ 00016120 */

undefined4 gost2001_do_verify(undefined4 param_1,undefined4 param_2,int *param_3,EC_KEY *param_4)

{
  BN_CTX *ctx;
  EC_GROUP *group;
  BIGNUM *order;
  BIGNUM *pBVar1;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *x;
  BIGNUM *rem;
  BIGNUM *ret;
  EC_POINT *q;
  int iVar2;
  EC_POINT *r_02;
  BIGNUM *m;
  undefined4 uVar3;
  
  ctx = BN_CTX_new();
  group = EC_KEY_get0_group(param_4);
  if (ctx == (BN_CTX *)0x0 || group == (EC_GROUP *)0x0) {
    m = (BIGNUM *)0x0;
    ERR_GOST_error(0x6a,0x44,"gost2001.c",0x112);
LAB_00016170:
    if (ctx == (BN_CTX *)0x0) {
      uVar3 = 0;
      goto LAB_00016190;
    }
    uVar3 = 0;
  }
  else {
    BN_CTX_start(ctx);
    order = BN_CTX_get(ctx);
    pBVar1 = BN_CTX_get(ctx);
    r = BN_CTX_get(ctx);
    r_00 = BN_CTX_get(ctx);
    r_01 = BN_CTX_get(ctx);
    x = BN_CTX_get(ctx);
    rem = BN_CTX_get(ctx);
    ret = BN_CTX_get(ctx);
    if ((((pBVar1 == (BIGNUM *)0x0 || order == (BIGNUM *)0x0) ||
         (r_00 == (BIGNUM *)0x0 || r == (BIGNUM *)0x0)) ||
        (x == (BIGNUM *)0x0 || r_01 == (BIGNUM *)0x0)) ||
       (ret == (BIGNUM *)0x0 || rem == (BIGNUM *)0x0)) {
      m = (BIGNUM *)0x0;
      ERR_GOST_error(0x6a,0x41,"gost2001.c",0x120);
      goto LAB_00016170;
    }
    q = EC_KEY_get0_public_key(param_4);
    if ((q == (EC_POINT *)0x0) || (iVar2 = EC_GROUP_get_order(group,order,ctx), iVar2 == 0)) {
      m = (BIGNUM *)0x0;
      ERR_GOST_error(0x6a,0x44,"gost2001.c",0x126);
      goto LAB_00016170;
    }
    if (((((BIGNUM *)param_3[1])->top == 0) || (*(int *)(*param_3 + 4) == 0)) ||
       ((iVar2 = BN_cmp((BIGNUM *)param_3[1],order), 0 < iVar2 ||
        (iVar2 = BN_cmp((BIGNUM *)*param_3,order), 0 < iVar2)))) {
      m = (BIGNUM *)0x0;
      ERR_GOST_error(0x6a,0x7f,"gost2001.c",0x12d);
      goto LAB_00016170;
    }
    m = (BIGNUM *)hashsum2bn(param_1);
    if ((m == (BIGNUM *)0x0) || (iVar2 = BN_div((BIGNUM *)0x0,pBVar1,m,order,ctx), iVar2 == 0)) {
      ERR_GOST_error(0x6a,0x44,"gost2001.c",0x134);
      goto LAB_00016170;
    }
    if ((pBVar1->top == 0) && (iVar2 = BN_set_word(pBVar1,1), iVar2 == 0)) {
      ERR_GOST_error(0x6a,0x44,"gost2001.c",0x13e);
      goto LAB_00016170;
    }
    pBVar1 = BN_mod_inverse(ret,pBVar1,order,ctx);
    if ((((pBVar1 == (BIGNUM *)0x0) ||
         (iVar2 = BN_mod_mul(r,(BIGNUM *)param_3[1],pBVar1,order,ctx), iVar2 == 0)) ||
        (iVar2 = BN_sub(r_01,order,(BIGNUM *)*param_3), iVar2 == 0)) ||
       (iVar2 = BN_mod_mul(r_00,r_01,pBVar1,order,ctx), iVar2 == 0)) {
      ERR_GOST_error(0x6a,0x44,"gost2001.c",0x146);
      goto LAB_00016170;
    }
    r_02 = EC_POINT_new(group);
    if (r_02 == (EC_POINT *)0x0) {
      ERR_GOST_error(0x6a,0x41,"gost2001.c",0x153);
      goto LAB_00016170;
    }
    iVar2 = EC_POINT_mul(group,r_02,r,q,r_00,ctx);
    if (iVar2 == 0) {
      ERR_GOST_error(0x6a,0x10,"gost2001.c",0x157);
      uVar3 = 0;
    }
    else {
      iVar2 = EC_POINT_get_affine_coordinates_GFp(group,r_02,x,(BIGNUM *)0x0,ctx);
      if (iVar2 == 0) {
        ERR_GOST_error(0x6a,0x10,"gost2001.c",0x15b);
        uVar3 = 0;
      }
      else {
        iVar2 = BN_div((BIGNUM *)0x0,rem,x,order,ctx);
        if (iVar2 == 0) {
          ERR_GOST_error(0x6a,0x44,"gost2001.c",0x15f);
          uVar3 = 0;
        }
        else {
          iVar2 = BN_cmp(rem,(BIGNUM *)*param_3);
          if (iVar2 == 0) {
            uVar3 = 1;
          }
          else {
            uVar3 = 0;
            ERR_GOST_error(0x6a,0x7e,"gost2001.c",0x16a);
          }
        }
      }
    }
    EC_POINT_free(r_02);
  }
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
LAB_00016190:
  if (m != (BIGNUM *)0x0) {
    BN_free(m);
  }
  return uVar3;
}



/* FUNCTION gost2001_compute_public @ 000165bc */

undefined4 gost2001_compute_public(EC_KEY *param_1)

{
  EC_GROUP *group;
  BN_CTX *ctx;
  BIGNUM *n;
  EC_POINT *r;
  int iVar1;
  undefined4 uVar2;
  
  group = EC_KEY_get0_group(param_1);
  if (group == (EC_GROUP *)0x0) {
    ERR_GOST_error(0x68,0x72,"gost2001.c",0x187);
    return 0;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_GOST_error(0x68,0x41,"gost2001.c",0x18c);
    return 0;
  }
  BN_CTX_start(ctx);
  n = EC_KEY_get0_private_key(param_1);
  if (n == (BIGNUM *)0x0) {
    ERR_GOST_error(0x68,0x10,"gost2001.c",0x191);
  }
  else {
    r = EC_POINT_new(group);
    if (r != (EC_POINT *)0x0) {
      iVar1 = EC_POINT_mul(group,r,n,(EC_POINT *)0x0,(BIGNUM *)0x0,ctx);
      if (iVar1 == 0) {
        ERR_GOST_error(0x68,0x10,"gost2001.c",0x19b);
        uVar2 = 0;
      }
      else {
        iVar1 = EC_KEY_set_public_key(param_1,r);
        if (iVar1 == 0) {
          ERR_GOST_error(0x68,0x10,"gost2001.c",0x19f);
          uVar2 = 0;
        }
        else {
          uVar2 = 0x100;
        }
      }
      EC_POINT_free(r);
      goto LAB_00016648;
    }
    ERR_GOST_error(0x68,0x41,"gost2001.c",0x197);
  }
  uVar2 = 0;
LAB_00016648:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return uVar2;
}



/* FUNCTION gost2001_keygen @ 00016734 */

undefined4 gost2001_keygen(EC_KEY *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  BIGNUM *order;
  BIGNUM *rnd;
  EC_GROUP *group;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  order = BN_new();
  rnd = BN_new();
  if (order == (BIGNUM *)0x0 || rnd == (BIGNUM *)0x0) {
    uVar2 = 0x41;
    uVar3 = 0x1b8;
  }
  else {
    group = EC_KEY_get0_group(param_1);
    if ((group == (EC_GROUP *)0x0) ||
       (iVar1 = EC_GROUP_get_order(group,order,(BN_CTX *)0x0), iVar1 == 0)) {
      uVar2 = 0x44;
      uVar3 = 0x1c0;
    }
    else {
      do {
        iVar1 = BN_rand_range(rnd,order);
        if (iVar1 == 0) {
          uVar2 = 0x7d;
          uVar3 = 0x1c9;
          goto LAB_00016798;
        }
      } while (rnd->top == 0);
      iVar1 = EC_KEY_set_private_key(param_1,rnd);
      if (iVar1 != 0) {
        BN_free(rnd);
        BN_free(order);
        uVar2 = gost2001_compute_public(param_1);
        return uVar2;
      }
      uVar2 = 0x44;
      uVar3 = 0x1d2;
    }
  }
LAB_00016798:
  ERR_GOST_error(0x6b,uVar2,"gost2001.c",uVar3,param_4);
  BN_free(rnd);
  BN_free(order);
  return 0;
}



/* FUNCTION gostcrypt @ 0001685c */

void gostcrypt(int *param_1,byte *param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  uVar7 = (uint)param_2[2] << 0x10 | (uint)param_2[1] << 8 | (uint)*param_2 |
          (uint)param_2[3] << 0x18;
  uVar2 = uVar7 + *param_1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  iVar1 = param_1[4];
  uVar9 = ((uint)param_2[6] << 0x10 | (uint)param_2[5] << 8 | (uint)param_2[4] |
          (uint)param_2[7] << 0x18) ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  iVar3 = param_1[3];
  uVar2 = uVar9 + param_1[1];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  iVar11 = param_1[5];
  iVar4 = param_1[6];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  iVar5 = param_1[7];
  uVar2 = uVar7 + param_1[2];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar3;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar11;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar4;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar5;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + *param_1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + param_1[1];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + param_1[2];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar3;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar11;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar4;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar5;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + *param_1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + param_1[1];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + param_1[2];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar3;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar11;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar4;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar5;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar5;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar4;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar11;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar3;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + param_1[2];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + param_1[1];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + *param_1;
  uVar10 = param_1[(uVar2 & 0xff) + 0x308];
  uVar8 = param_1[(uVar2 >> 0x18) + 8];
  uVar6 = param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108];
  uVar2 = param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  *param_3 = (char)uVar9;
  uVar2 = uVar10 | uVar8 | uVar6 | uVar2;
  param_3[1] = (char)(uVar9 >> 8);
  param_3[3] = (char)(uVar9 >> 0x18);
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  param_3[2] = (char)(uVar9 >> 0x10);
  param_3[4] = (char)uVar7;
  param_3[5] = (char)(uVar7 >> 8);
  param_3[6] = (char)(uVar7 >> 0x10);
  param_3[7] = (char)(uVar7 >> 0x18);
  return;
}



/* FUNCTION gostdecrypt @ 000171a4 */

void gostdecrypt(int *param_1,byte *param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  uVar7 = (uint)param_2[2] << 0x10 | (uint)param_2[1] << 8 | (uint)*param_2 |
          (uint)param_2[3] << 0x18;
  uVar2 = uVar7 + *param_1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  iVar1 = param_1[4];
  uVar9 = ((uint)param_2[6] << 0x10 | (uint)param_2[5] << 8 | (uint)param_2[4] |
          (uint)param_2[7] << 0x18) ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  iVar3 = param_1[3];
  uVar2 = uVar9 + param_1[1];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  iVar11 = param_1[5];
  iVar4 = param_1[6];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  iVar5 = param_1[7];
  uVar2 = uVar7 + param_1[2];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar3;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar11;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar4;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar5;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar5;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar4;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar11;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar3;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + param_1[2];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + param_1[1];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + *param_1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar5;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar4;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar11;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar3;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + param_1[2];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + param_1[1];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + *param_1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar5;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar4;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar11;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + iVar1;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + iVar3;
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + param_1[2];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar7 + param_1[1];
  uVar2 = param_1[(uVar2 & 0xff) + 0x308] | param_1[(uVar2 >> 0x18) + 8] |
          param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  uVar9 = uVar9 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar2 = uVar9 + *param_1;
  uVar10 = param_1[(uVar2 & 0xff) + 0x308];
  uVar8 = param_1[(uVar2 >> 0x18) + 8];
  uVar6 = param_1[((uVar2 & 0xffffff) >> 0x10) + 0x108];
  uVar2 = param_1[((uVar2 & 0xffff) >> 8) + 0x208];
  *param_3 = (char)uVar9;
  uVar2 = uVar10 | uVar8 | uVar6 | uVar2;
  param_3[1] = (char)(uVar9 >> 8);
  param_3[3] = (char)(uVar9 >> 0x18);
  uVar7 = uVar7 ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  param_3[2] = (char)(uVar9 >> 0x10);
  param_3[4] = (char)uVar7;
  param_3[5] = (char)(uVar7 >> 8);
  param_3[6] = (char)(uVar7 >> 0x10);
  param_3[7] = (char)(uVar7 >> 0x18);
  return;
}



/* FUNCTION gost_enc @ 00017aec */

void gost_enc(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_4 < 1) {
    return;
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    gostcrypt(param_1,param_2,param_3);
    param_2 = param_2 + 8;
    param_3 = param_3 + 8;
  } while (iVar1 != param_4);
  return;
}



/* FUNCTION gost_dec @ 00017b30 */

void gost_dec(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_4 < 1) {
    return;
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    gostdecrypt(param_1,param_2,param_3);
    param_2 = param_2 + 8;
    param_3 = param_3 + 8;
  } while (iVar1 != param_4);
  return;
}



/* FUNCTION gost_enc_cfb @ 00017b74 */

void gost_enc_cfb(undefined4 param_1,undefined4 *param_2,byte *param_3,byte *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined4 local_38;
  undefined4 local_34;
  byte local_30;
  byte local_2f;
  byte local_2e;
  byte local_2d;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29;
  
  local_38 = *param_2;
  local_34 = param_2[1];
  if (0 < param_5) {
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      gostcrypt(param_1,&local_38,&local_30);
      bVar1 = *param_3;
      *param_4 = bVar1 ^ local_30;
      bVar2 = param_3[1];
      param_4[1] = bVar2 ^ local_2f;
      bVar3 = param_3[2];
      param_4[2] = bVar3 ^ local_2e;
      bVar4 = param_3[3];
      param_4[3] = bVar4 ^ local_2d;
      bVar5 = param_3[4];
      param_4[4] = bVar5 ^ local_2c;
      bVar6 = param_3[5];
      param_4[5] = bVar6 ^ local_2b;
      bVar7 = param_3[6];
      param_4[6] = bVar7 ^ local_2a;
      bVar8 = param_3[7];
      local_38 = CONCAT13(bVar4 ^ local_2d,
                          CONCAT12(bVar3 ^ local_2e,CONCAT11(bVar2 ^ local_2f,bVar1 ^ local_30)));
      param_4[7] = bVar8 ^ local_29;
      local_34 = CONCAT13(bVar8 ^ local_29,
                          CONCAT12(bVar7 ^ local_2a,CONCAT11(bVar6 ^ local_2b,bVar5 ^ local_2c)));
      param_3 = param_3 + 8;
      param_4 = param_4 + 8;
    } while (iVar9 != param_5);
  }
  return;
}



/* FUNCTION gost_dec_cfb @ 00017c80 */

void gost_dec_cfb(undefined4 param_1,undefined4 *param_2,byte *param_3,byte *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined4 local_38;
  undefined4 local_34;
  byte local_30;
  byte local_2f;
  byte local_2e;
  byte local_2d;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29;
  
  local_38 = *param_2;
  local_34 = param_2[1];
  if (0 < param_5) {
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      gostcrypt(param_1,&local_38,&local_30);
      bVar1 = *param_3;
      *param_4 = bVar1 ^ local_30;
      bVar2 = param_3[1];
      param_4[1] = bVar2 ^ local_2f;
      bVar3 = param_3[2];
      param_4[2] = bVar3 ^ local_2e;
      bVar4 = param_3[3];
      param_4[3] = bVar4 ^ local_2d;
      bVar5 = param_3[4];
      param_4[4] = bVar5 ^ local_2c;
      bVar6 = param_3[5];
      param_4[5] = bVar6 ^ local_2b;
      bVar7 = param_3[6];
      param_4[6] = bVar7 ^ local_2a;
      bVar8 = param_3[7];
      local_38 = CONCAT13(bVar4,CONCAT12(bVar3,CONCAT11(bVar2,bVar1)));
      param_4[7] = bVar8 ^ local_29;
      local_34 = CONCAT13(bVar8,CONCAT12(bVar7,CONCAT11(bVar6,bVar5)));
      param_3 = param_3 + 8;
      param_4 = param_4 + 8;
    } while (iVar9 != param_5);
  }
  return;
}



/* FUNCTION gost_key @ 00017d8c */

void gost_key(uint *param_1,byte *param_2)

{
  *param_1 = (uint)param_2[1] << 8 | (uint)param_2[2] << 0x10 | (uint)*param_2 |
             (uint)param_2[3] << 0x18;
  param_1[1] = (uint)param_2[6] << 0x10 | (uint)param_2[5] << 8 | (uint)param_2[4] |
               (uint)param_2[7] << 0x18;
  param_1[2] = (uint)param_2[10] << 0x10 | (uint)param_2[9] << 8 | (uint)param_2[8] |
               (uint)param_2[0xb] << 0x18;
  param_1[3] = (uint)param_2[0xe] << 0x10 | (uint)param_2[0xd] << 8 | (uint)param_2[0xc] |
               (uint)param_2[0xf] << 0x18;
  param_1[4] = (uint)param_2[0x12] << 0x10 | (uint)param_2[0x11] << 8 | (uint)param_2[0x10] |
               (uint)param_2[0x13] << 0x18;
  param_1[5] = (uint)param_2[0x16] << 0x10 | (uint)param_2[0x15] << 8 | (uint)param_2[0x14] |
               (uint)param_2[0x17] << 0x18;
  param_1[6] = (uint)param_2[0x1a] << 0x10 | (uint)param_2[0x19] << 8 | (uint)param_2[0x18] |
               (uint)param_2[0x1b] << 0x18;
  param_1[7] = (uint)param_2[0x1e] << 0x10 | (uint)param_2[0x1d] << 8 | (uint)param_2[0x1c] |
               (uint)param_2[0x1f] << 0x18;
  return;
}



/* FUNCTION gost_enc_with_key @ 00017eb8 */

void gost_enc_with_key(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  gost_key();
  gostcrypt(param_1,param_3,param_4);
  return;
}



/* FUNCTION gost_get_key @ 00017ee0 */

void gost_get_key(undefined4 *param_1,undefined1 *param_2)

{
  *param_2 = (char)*param_1;
  param_2[1] = (char)((uint)*param_1 >> 8);
  param_2[2] = (char)*(undefined2 *)((int)param_1 + 2);
  param_2[3] = *(undefined1 *)((int)param_1 + 3);
  param_2[4] = (char)param_1[1];
  param_2[5] = (char)((uint)param_1[1] >> 8);
  param_2[6] = (char)*(undefined2 *)((int)param_1 + 6);
  param_2[7] = *(undefined1 *)((int)param_1 + 7);
  param_2[8] = (char)param_1[2];
  param_2[9] = (char)((uint)param_1[2] >> 8);
  param_2[10] = (char)*(undefined2 *)((int)param_1 + 10);
  param_2[0xb] = *(undefined1 *)((int)param_1 + 0xb);
  param_2[0xc] = (char)param_1[3];
  param_2[0xd] = (char)((uint)param_1[3] >> 8);
  param_2[0xe] = (char)*(undefined2 *)((int)param_1 + 0xe);
  param_2[0xf] = *(undefined1 *)((int)param_1 + 0xf);
  param_2[0x10] = (char)param_1[4];
  param_2[0x11] = (char)((uint)param_1[4] >> 8);
  param_2[0x12] = (char)*(undefined2 *)((int)param_1 + 0x12);
  param_2[0x13] = *(undefined1 *)((int)param_1 + 0x13);
  param_2[0x14] = (char)param_1[5];
  param_2[0x15] = (char)((uint)param_1[5] >> 8);
  param_2[0x16] = (char)*(undefined2 *)((int)param_1 + 0x16);
  param_2[0x17] = *(undefined1 *)((int)param_1 + 0x17);
  param_2[0x18] = (char)param_1[6];
  param_2[0x19] = (char)((uint)param_1[6] >> 8);
  param_2[0x1a] = (char)*(undefined2 *)((int)param_1 + 0x1a);
  param_2[0x1b] = *(undefined1 *)((int)param_1 + 0x1b);
  param_2[0x1c] = (char)param_1[7];
  param_2[0x1d] = (char)((uint)param_1[7] >> 8);
  param_2[0x1e] = (char)*(undefined2 *)((int)param_1 + 0x1e);
  param_2[0x1f] = *(undefined1 *)((int)param_1 + 0x1f);
  return;
}



/* FUNCTION gost_init @ 00018004 */

void gost_init(int param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == (undefined1 *)0x0) {
    param_2 = GostR3411_94_TestParamSet;
  }
  uVar3 = 0;
  do {
    uVar2 = uVar3 & 0xf;
    iVar1 = (int)uVar3 >> 4;
    uVar3 = uVar3 + 1;
    *(uint *)(param_1 + 0x20) =
         ((uint)(byte)param_2[uVar2 + 0x10] | (uint)(byte)param_2[iVar1] << 4) << 0x18;
    *(uint *)(param_1 + 0x420) =
         ((uint)(byte)param_2[uVar2 + 0x30] | (uint)(byte)param_2[iVar1 + 0x20] << 4) << 0x10;
    *(uint *)(param_1 + 0x820) =
         ((uint)(byte)param_2[uVar2 + 0x50] | (uint)(byte)param_2[iVar1 + 0x40] << 4) << 8;
    *(uint *)(param_1 + 0xc20) =
         (uint)(byte)param_2[uVar2 + 0x70] | (uint)(byte)param_2[iVar1 + 0x60] << 4;
    param_1 = param_1 + 4;
  } while (uVar3 != 0x100);
  return;
}



/* FUNCTION gost_destroy @ 000180a0 */

void gost_destroy(void *param_1)

{
  memset(param_1,0,0x20);
  return;
}



/* FUNCTION mac_block @ 000180ac */

void mac_block(int *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((((uint)param_3 | (uint)param_2) & 3) == 0 &&
      (param_3 + 1 <= param_2 || param_2 + 1 <= param_3)) {
    *param_2 = *param_2 ^ *param_3;
    param_2[1] = param_2[1] ^ param_3[1];
  }
  else {
    *(byte *)param_2 = (byte)*param_3 ^ (byte)*param_2;
    *(byte *)((int)param_2 + 1) = *(byte *)((int)param_3 + 1) ^ *(byte *)((int)param_2 + 1);
    *(byte *)((int)param_2 + 2) = *(byte *)((int)param_3 + 2) ^ *(byte *)((int)param_2 + 2);
    *(byte *)((int)param_2 + 3) = *(byte *)((int)param_3 + 3) ^ *(byte *)((int)param_2 + 3);
    *(byte *)(param_2 + 1) = (byte)param_3[1] ^ (byte)param_2[1];
    *(byte *)((int)param_2 + 5) = *(byte *)((int)param_3 + 5) ^ *(byte *)((int)param_2 + 5);
    *(byte *)((int)param_2 + 6) = *(byte *)((int)param_3 + 6) ^ *(byte *)((int)param_2 + 6);
    *(byte *)((int)param_2 + 7) = *(byte *)((int)param_3 + 7) ^ *(byte *)((int)param_2 + 7);
  }
  uVar3 = (uint)*(byte *)((int)param_2 + 2) << 0x10 | (uint)*(byte *)((int)param_2 + 1) << 8 |
          (uint)(byte)*param_2 | (uint)*(byte *)((int)param_2 + 3) << 0x18;
  uVar1 = uVar3 + *param_1;
  uVar1 = param_1[(uVar1 & 0xff) + 0x308] | param_1[(uVar1 >> 0x18) + 8] |
          param_1[((uVar1 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar1 & 0xffff) >> 8) + 0x208];
  uVar2 = ((uint)*(byte *)((int)param_2 + 6) << 0x10 | (uint)*(byte *)((int)param_2 + 5) << 8 |
           (uint)(byte)param_2[1] | (uint)*(byte *)((int)param_2 + 7) << 0x18) ^
          (uVar1 >> 0x15 | uVar1 << 0xb);
  uVar1 = uVar2 + param_1[1];
  uVar1 = param_1[(uVar1 & 0xff) + 0x308] | param_1[(uVar1 >> 0x18) + 8] |
          param_1[((uVar1 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar1 & 0xffff) >> 8) + 0x208];
  uVar3 = uVar3 ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  uVar1 = uVar3 + param_1[2];
  uVar1 = param_1[(uVar1 & 0xff) + 0x308] | param_1[(uVar1 >> 0x18) + 8] |
          param_1[((uVar1 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar1 & 0xffff) >> 8) + 0x208];
  uVar2 = uVar2 ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  uVar1 = uVar2 + param_1[3];
  uVar1 = param_1[(uVar1 & 0xff) + 0x308] | param_1[(uVar1 >> 0x18) + 8] |
          param_1[((uVar1 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar1 & 0xffff) >> 8) + 0x208];
  uVar3 = uVar3 ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  uVar1 = uVar3 + param_1[4];
  uVar1 = param_1[(uVar1 & 0xff) + 0x308] | param_1[(uVar1 >> 0x18) + 8] |
          param_1[((uVar1 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar1 & 0xffff) >> 8) + 0x208];
  uVar2 = uVar2 ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  uVar1 = uVar2 + param_1[5];
  uVar1 = param_1[(uVar1 & 0xff) + 0x308] | param_1[(uVar1 >> 0x18) + 8] |
          param_1[((uVar1 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar1 & 0xffff) >> 8) + 0x208];
  uVar3 = uVar3 ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  uVar1 = uVar3 + param_1[6];
  uVar1 = param_1[(uVar1 & 0xff) + 0x308] | param_1[(uVar1 >> 0x18) + 8] |
          param_1[((uVar1 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar1 & 0xffff) >> 8) + 0x208];
  uVar2 = uVar2 ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  uVar1 = uVar2 + param_1[7];
  uVar1 = param_1[(uVar1 & 0xff) + 0x308] | param_1[(uVar1 >> 0x18) + 8] |
          param_1[((uVar1 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar1 & 0xffff) >> 8) + 0x208];
  uVar3 = uVar3 ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  uVar1 = uVar3 + *param_1;
  uVar1 = param_1[(uVar1 & 0xff) + 0x308] | param_1[(uVar1 >> 0x18) + 8] |
          param_1[((uVar1 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar1 & 0xffff) >> 8) + 0x208];
  uVar2 = uVar2 ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  uVar1 = uVar2 + param_1[1];
  uVar1 = param_1[(uVar1 & 0xff) + 0x308] | param_1[(uVar1 >> 0x18) + 8] |
          param_1[((uVar1 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar1 & 0xffff) >> 8) + 0x208];
  uVar3 = uVar3 ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  uVar1 = uVar3 + param_1[2];
  uVar1 = param_1[(uVar1 & 0xff) + 0x308] | param_1[(uVar1 >> 0x18) + 8] |
          param_1[((uVar1 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar1 & 0xffff) >> 8) + 0x208];
  uVar2 = uVar2 ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  uVar1 = uVar2 + param_1[3];
  uVar1 = param_1[(uVar1 & 0xff) + 0x308] | param_1[(uVar1 >> 0x18) + 8] |
          param_1[((uVar1 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar1 & 0xffff) >> 8) + 0x208];
  uVar3 = uVar3 ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  uVar1 = uVar3 + param_1[4];
  uVar1 = param_1[(uVar1 & 0xff) + 0x308] | param_1[(uVar1 >> 0x18) + 8] |
          param_1[((uVar1 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar1 & 0xffff) >> 8) + 0x208];
  uVar2 = uVar2 ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  uVar1 = uVar2 + param_1[5];
  uVar1 = param_1[(uVar1 & 0xff) + 0x308] | param_1[(uVar1 >> 0x18) + 8] |
          param_1[((uVar1 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar1 & 0xffff) >> 8) + 0x208];
  uVar3 = uVar3 ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  uVar1 = uVar3 + param_1[6];
  uVar1 = param_1[(uVar1 & 0xff) + 0x308] | param_1[(uVar1 >> 0x18) + 8] |
          param_1[((uVar1 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar1 & 0xffff) >> 8) + 0x208];
  uVar2 = uVar2 ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  uVar1 = uVar2 + param_1[7];
  uVar1 = param_1[(uVar1 & 0xff) + 0x308] | param_1[(uVar1 >> 0x18) + 8] |
          param_1[((uVar1 & 0xffffff) >> 0x10) + 0x108] | param_1[((uVar1 & 0xffff) >> 8) + 0x208];
  uVar3 = uVar3 ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  *(byte *)param_2 = (byte)uVar3;
  *(byte *)(param_2 + 1) = (byte)uVar2;
  *(byte *)((int)param_2 + 1) = (byte)(uVar3 >> 8);
  *(byte *)((int)param_2 + 5) = (byte)(uVar2 >> 8);
  *(byte *)((int)param_2 + 2) = (byte)(uVar3 >> 0x10);
  *(byte *)((int)param_2 + 3) = (byte)(uVar3 >> 0x18);
  *(byte *)((int)param_2 + 6) = (byte)(uVar2 >> 0x10);
  *(byte *)((int)param_2 + 7) = (byte)(uVar2 >> 0x18);
  return;
}



/* FUNCTION get_mac @ 00018670 */

void get_mac(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  
  uVar5 = param_2 & 7;
  param_2 = (int)param_2 >> 3;
  if (uVar5 == 0) {
    bVar6 = 0;
  }
  else if (uVar5 == 1) {
    bVar6 = 0xff;
  }
  else {
    bVar6 = 0;
  }
  if ((int)param_2 < 1) {
    param_2 = 0;
  }
  else {
    uVar4 = 0;
    if ((param_2 < 10 || ((param_3 | param_1) & 3) != 0) ||
        param_3 < param_1 + 4 && param_1 < param_3 + 4) {
      do {
        *(undefined1 *)(param_3 + uVar4) = *(undefined1 *)(param_1 + uVar4);
        uVar4 = uVar4 + 1;
      } while (uVar4 != param_2);
    }
    else {
      uVar1 = param_2 >> 2;
      iVar2 = 0;
      uVar7 = 0;
      uVar4 = uVar1 * 4;
      do {
        uVar7 = uVar7 + 1;
        *(undefined4 *)(param_3 + iVar2) = *(undefined4 *)(param_1 + iVar2);
        iVar2 = iVar2 + 4;
      } while (uVar7 < uVar1);
      if (param_2 != uVar4) {
        iVar2 = uVar4 + 1;
        *(undefined1 *)(param_3 + uVar1 * 4) = *(undefined1 *)(param_1 + uVar1 * 4);
        if (iVar2 < (int)param_2) {
          iVar3 = uVar4 + 2;
          *(undefined1 *)(param_3 + iVar2) = *(undefined1 *)(param_1 + iVar2);
          if (iVar3 < (int)param_2) {
            *(undefined1 *)(param_3 + iVar3) = *(undefined1 *)(param_1 + iVar3);
          }
        }
      }
    }
  }
  if (uVar5 != 0) {
    *(byte *)(param_3 + param_2) = *(byte *)(param_1 + param_2) & bVar6;
  }
  return;
}



/* FUNCTION gost_mac @ 00018768 */

undefined4
gost_mac(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_38 = 0;
  local_34 = 0;
  if (param_4 < 8) {
    uVar3 = 0;
    uVar4 = 8;
  }
  else {
    uVar2 = 0;
    uVar3 = 8;
    while( true ) {
      uVar4 = uVar3 + 8;
      mac_block(param_1,&local_38,param_3 + uVar2);
      if (param_4 < uVar4) break;
      uVar2 = uVar3;
      uVar3 = uVar4;
    }
  }
  if (uVar3 < param_4) {
    local_2c = 0;
    local_30 = 0;
    pvVar1 = memcpy(&local_30,(void *)(param_3 + uVar3),param_4 - uVar3);
    mac_block(param_1,&local_38,pvVar1);
    uVar3 = uVar4;
  }
  if (uVar3 == 8) {
    local_2c = 0;
    local_30 = 0;
    mac_block(param_1,&local_38,&local_30);
  }
  get_mac(&local_38,param_2,param_5);
  return 1;
}



/* FUNCTION gost_mac_iv @ 00018860 */

undefined4
gost_mac_iv(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,uint param_5,
           undefined4 param_6)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_38 = *param_3;
  uStack_34 = param_3[1];
  if (param_5 < 8) {
    uVar4 = 8;
    uVar3 = 0;
  }
  else {
    uVar2 = 0;
    uVar3 = 8;
    while( true ) {
      uVar4 = uVar3 + 8;
      mac_block(param_1,&local_38,param_4 + uVar2);
      if (param_5 < uVar4) break;
      uVar2 = uVar3;
      uVar3 = uVar4;
    }
  }
  if (uVar3 < param_5) {
    local_2c = 0;
    local_30 = 0;
    pvVar1 = memcpy(&local_30,(void *)(param_4 + uVar3),param_5 - uVar3);
    mac_block(param_1,&local_38,pvVar1);
    uVar3 = uVar4;
  }
  if (uVar3 == 8) {
    local_2c = 0;
    local_30 = 0;
    mac_block(param_1,&local_38,&local_30);
  }
  get_mac(&local_38,param_2,param_6);
  return 1;
}



/* FUNCTION cryptopro_key_meshing @ 00018960 */

void cryptopro_key_meshing(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [32];
  
  gost_dec(param_1,CryptoProKeyMeshingKey,auStack_30,4);
  gost_key(param_1,auStack_30);
  gostcrypt(param_1,param_2,&local_38);
  *param_2 = local_38;
  param_2[1] = uStack_34;
  return;
}



/* FUNCTION FUN_000189cc @ 000189cc */

undefined4 FUN_000189cc(BIGNUM *param_1,EVP_PKEY *param_2,undefined4 param_3)

{
  DH *dh;
  BIGNUM *pBVar1;
  void *pvVar2;
  int iVar3;
  uchar *puVar4;
  uchar *puVar5;
  uchar uStack_121;
  uchar local_120 [128];
  uchar auStack_a0 [128];
  
  dh = DH_new();
  if (dh != (DH *)0x0) {
    memset(local_120,0,0x80);
    pBVar1 = BN_dup(((param_2->pkey).rsa)->e);
    dh->g = pBVar1;
    pBVar1 = BN_dup(((param_2->pkey).dsa)->p);
    dh->p = pBVar1;
    pBVar1 = BN_dup(param_1);
    dh->priv_key = pBVar1;
    pvVar2 = EVP_PKEY_get0(param_2);
    iVar3 = DH_compute_key(auStack_a0,*(BIGNUM **)((int)pvVar2 + 0x18),dh);
    if (iVar3 != 0) {
      memset(local_120,0,0x80);
      if (0 < iVar3) {
        puVar4 = auStack_a0 + iVar3;
        puVar5 = &uStack_121;
        do {
          puVar4 = puVar4 + -1;
          puVar5 = puVar5 + 1;
          *puVar5 = *puVar4;
        } while (puVar4 != auStack_a0);
      }
      DH_free(dh);
      init_gost_hash_ctx(auStack_a0,GostR3411_94_CryptoProParamSet);
      start_hash(auStack_a0);
      hash_block(auStack_a0,local_120,0x80);
      finish_hash(auStack_a0,param_3);
      done_gost_hash_ctx(auStack_a0);
      return 1;
    }
    DH_free(dh);
  }
  return 0;
}



/* FUNCTION pkey_gost94_derive @ 00018af4 */

undefined4
pkey_gost94_derive(EVP_PKEY_CTX *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  EVP_PKEY *pEVar1;
  undefined4 uVar2;
  
  pEVar1 = EVP_PKEY_CTX_get0_peerkey(param_1);
  EVP_PKEY_CTX_get0_pkey(param_1);
  *param_3 = 0x20;
  if (param_2 == 0) {
    return 1;
  }
  uVar2 = gost_get0_priv_key();
  uVar2 = FUN_000189cc(uVar2,pEVar1,param_2,param_4);
  return uVar2;
}



/* FUNCTION pkey_GOST94cp_encrypt @ 00018b40 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 pkey_GOST94cp_encrypt(EVP_PKEY_CTX *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  EVP_PKEY *pkey;
  void *pvVar2;
  EVP_PKEY *pkey_00;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  ASN1_OBJECT *pAVar6;
  DSA *key;
  bool bVar7;
  undefined4 *puVar8;
  undefined1 *local_10b0;
  int aiStack_10a4 [2];
  undefined4 local_109c;
  undefined4 uStack_1098;
  undefined1 auStack_1094 [32];
  undefined1 auStack_1074 [8];
  uchar auStack_106c [32];
  uchar auStack_104c [4];
  undefined1 auStack_1048 [4132];
  
  aiStack_10a4[0] = param_2;
  piVar1 = (int *)get_encryption_params(0);
  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  pvVar2 = EVP_PKEY_CTX_get_data(param_1);
  pkey_00 = EVP_PKEY_CTX_get0_peerkey(param_1);
  iVar3 = get_gost_engine_param(0);
  if ((iVar3 == 0) && (piVar1 == (int *)gost_cipher_list)) {
    piVar1 = (int *)(gost_cipher_list + 0xc);
  }
  if (pkey_00 == (EVP_PKEY *)0x0) {
    if (aiStack_10a4[0] == 0) {
      bVar7 = true;
      goto LAB_00018edc;
    }
    pkey_00 = EVP_PKEY_new();
    if (pkey_00 != (EVP_PKEY *)0x0) {
      iVar3 = EVP_PKEY_base_id(pkey);
      key = DSA_new();
      EVP_PKEY_assign(pkey_00,iVar3,key);
      EVP_PKEY_copy_parameters(pkey_00,pkey);
      EVP_PKEY_get0(pkey_00);
      iVar3 = gost_sign_keygen();
      if (iVar3 == 0) {
        piVar5 = (int *)0x0;
        goto LAB_00018e5c;
      }
      bVar7 = true;
      goto LAB_00018bd0;
    }
    piVar5 = (int *)0x0;
LAB_00018e78:
    EVP_PKEY_free(pkey_00);
  }
  else {
    iVar3 = gost_get0_priv_key(pkey_00);
    if (iVar3 == 0) {
      ERR_GOST_error(0x7b,0x79,"gost94_keyx.c",0x79);
      piVar5 = (int *)0x0;
      goto LAB_00018e5c;
    }
    bVar7 = false;
LAB_00018bd0:
    if (aiStack_10a4[0] == 0) {
LAB_00018edc:
      puVar8 = *(undefined4 **)((int)pvVar2 + 8);
      if (puVar8 != (undefined4 *)0x0) {
        iVar3 = 0;
        goto LAB_00018c28;
      }
    }
    else {
      local_10b0 = (undefined1 *)0xffffef84;
      uVar4 = gost_get0_priv_key(pkey_00);
      FUN_000189cc(uVar4,pkey,auStack_1094);
      puVar8 = *(undefined4 **)((int)pvVar2 + 8);
      iVar3 = aiStack_10a4[0];
      if (puVar8 == (undefined4 *)0x0) {
        if (aiStack_10a4[0] == 0) goto LAB_00018c74;
        iVar3 = RAND_bytes((uchar *)&local_109c,8);
        if (iVar3 < 1) {
          ERR_GOST_error(0x7b,0x7c,"gost94_keyx.c",0x91);
          piVar5 = (int *)0x0;
          goto LAB_00018e5c;
        }
        iVar3 = aiStack_10a4[0];
      }
      else {
LAB_00018c28:
        local_109c = *puVar8;
        uStack_1098 = puVar8[1];
        local_10b0 = auStack_1094;
      }
      if (iVar3 != 0) {
        gost_init(auStack_1048,piVar1[1],&local_109c,local_10b0);
        keyWrapCryptoPro(auStack_1048,auStack_1094,&local_109c,param_4,auStack_1074);
      }
    }
LAB_00018c74:
    piVar5 = (int *)GOST_KEY_TRANSPORT_new();
    if ((((piVar5 != (int *)0x0) &&
         (iVar3 = ASN1_OCTET_STRING_set
                            (*(ASN1_OCTET_STRING **)(piVar5[1] + 8),(uchar *)&local_109c,8),
         iVar3 != 0)) &&
        (iVar3 = ASN1_OCTET_STRING_set(*(ASN1_OCTET_STRING **)(*piVar5 + 4),auStack_104c,4),
        iVar3 != 0)) &&
       (iVar3 = ASN1_OCTET_STRING_set(*(ASN1_OCTET_STRING **)*piVar5,auStack_106c,0x20), iVar3 != 0)
       ) {
      if (bVar7) {
        if (aiStack_10a4[0] == 0) {
        }
        else {
          pkey = pkey_00;
        }
        iVar3 = X509_PUBKEY_set((X509_PUBKEY **)(piVar5[1] + 4),pkey);
        if (iVar3 == 0) {
          ERR_GOST_error(0x7b,0x65,"gost94_keyx.c",0xac);
          goto LAB_00018e5c;
        }
        if (aiStack_10a4[0] != 0) {
          EVP_PKEY_free(pkey_00);
        }
      }
      ASN1_OBJECT_free(*(ASN1_OBJECT **)piVar5[1]);
      puVar8 = (undefined4 *)piVar5[1];
      pAVar6 = OBJ_nid2obj(*piVar1);
      piVar1 = (int *)0x0;
      if (aiStack_10a4[0] != 0) {
        piVar1 = aiStack_10a4;
      }
      *puVar8 = pAVar6;
      iVar3 = i2d_GOST_KEY_TRANSPORT(piVar5,piVar1);
      if (iVar3 < 1) {
        ERR_GOST_error(0x7b,0x67,"gost94_keyx.c",0xb7);
      }
      else {
        *param_3 = iVar3;
        if ((bVar7) || (iVar3 = EVP_PKEY_CTX_ctrl(param_1,-1,-1,2,3,(void *)0x0), 0 < iVar3)) {
          GOST_KEY_TRANSPORT_free(piVar5);
          return 1;
        }
        ERR_GOST_error(0x7b,0x84,"gost94_keyx.c",0xbf);
      }
      goto LAB_00018e5c;
    }
    if (bVar7) goto LAB_00018e78;
  }
  ERR_GOST_error(0x7b,0x75,"gost94_keyx.c",0xc9);
LAB_00018e5c:
  GOST_KEY_TRANSPORT_free(piVar5);
  return 0xffffffff;
}



/* FUNCTION pkey_GOST94cp_decrypt @ 00018fa8 */

undefined4
pkey_GOST94cp_decrypt
          (EVP_PKEY_CTX *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
          undefined4 param_5)

{
  EVP_PKEY *pEVar1;
  int *piVar2;
  EVP_PKEY *peer;
  int iVar3;
  EVP_PKEY *pEVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uStack_1098;
  undefined1 auStack_1094 [32];
  undefined4 local_1074;
  undefined4 uStack_1070;
  undefined4 local_106c;
  undefined4 uStack_1068;
  undefined4 uStack_1064;
  undefined4 uStack_1060;
  undefined4 local_105c;
  undefined4 uStack_1058;
  undefined4 uStack_1054;
  undefined4 uStack_1050;
  undefined4 local_104c;
  undefined1 auStack_1048 [4132];
  
  uStack_1098 = param_4;
  pEVar1 = EVP_PKEY_CTX_get0_pkey(param_1);
  if (param_2 == 0) {
    *param_3 = 0x20;
    return 1;
  }
  piVar2 = (int *)d2i_GOST_KEY_TRANSPORT(0,&uStack_1098,param_5);
  if (piVar2 == (int *)0x0) {
    ERR_GOST_error(0x7a,0x68,"gost94_keyx.c",0xe8);
    return 0;
  }
  peer = X509_PUBKEY_get(*(X509_PUBKEY **)(piVar2[1] + 4));
  if (peer == (EVP_PKEY *)0x0) {
    iVar3 = EVP_PKEY_CTX_ctrl(param_1,-1,-1,2,3,(void *)0x0);
    if (iVar3 < 1) {
      ERR_GOST_error(0x7a,0x84,"gost94_keyx.c",0xf6);
      goto LAB_000191f0;
    }
  }
  else {
    iVar3 = EVP_PKEY_derive_set_peer(param_1,peer);
    if (iVar3 < 1) {
      ERR_GOST_error(0x7a,0x83,"gost94_keyx.c",0xef);
      goto LAB_000191f0;
    }
  }
  pEVar4 = EVP_PKEY_CTX_get0_peerkey(param_1);
  if (pEVar4 == (EVP_PKEY *)0x0) {
    ERR_GOST_error(0x7a,0x78,"gost94_keyx.c",0xfc);
  }
  else {
    iVar3 = get_encryption_params(*(undefined4 *)piVar2[1]);
    if (iVar3 != 0) {
      gost_init(auStack_1048,*(undefined4 *)(iVar3 + 4));
      piVar6 = *(int **)(piVar2[1] + 8);
      if (*piVar6 != 8) {
        OpenSSLDie("gost94_keyx.c",0x106,"gkt->key_agreement_info->eph_iv->length == 8");
        piVar6 = *(int **)(piVar2[1] + 8);
      }
      local_1074 = *(undefined4 *)piVar6[2];
      uStack_1070 = ((undefined4 *)piVar6[2])[1];
      piVar6 = *(int **)*piVar2;
      if (*piVar6 != 0x20) {
        OpenSSLDie("gost94_keyx.c",0x108,"gkt->key_info->encrypted_key->length == 32");
        piVar6 = *(int **)*piVar2;
      }
      puVar7 = (undefined4 *)piVar6[2];
      local_106c = *puVar7;
      uStack_1068 = puVar7[1];
      uStack_1064 = puVar7[2];
      uStack_1060 = puVar7[3];
      uStack_1054 = puVar7[6];
      uStack_1050 = puVar7[7];
      local_105c = puVar7[4];
      uStack_1058 = puVar7[5];
      piVar6 = *(int **)(*piVar2 + 4);
      if (*piVar6 != 4) {
        OpenSSLDie("gost94_keyx.c",0x10a,"gkt->key_info->imit->length == 4");
        piVar6 = *(int **)(*piVar2 + 4);
      }
      local_104c = *(undefined4 *)piVar6[2];
      uVar5 = gost_get0_priv_key(pEVar1);
      FUN_000189cc(uVar5,pEVar4,auStack_1094);
      iVar3 = keyUnwrapCryptoPro(auStack_1048,auStack_1094,&local_1074,param_2);
      if (iVar3 != 0) {
        EVP_PKEY_free(peer);
        GOST_KEY_TRANSPORT_free(piVar2);
        return 1;
      }
      ERR_GOST_error(0x7a,0x66,"gost94_keyx.c",0x10f);
    }
  }
LAB_000191f0:
  EVP_PKEY_free(peer);
  GOST_KEY_TRANSPORT_free(piVar2);
  return 0xffffffff;
}



/* FUNCTION FUN_000192d0 @ 000192d0 */

int FUN_000192d0(EVP_PKEY *param_1,EVP_PKEY *param_2)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  
  pvVar1 = EVP_PKEY_get0(param_1);
  pvVar2 = EVP_PKEY_get0(param_2);
  if ((pvVar2 == (void *)0x0 || pvVar1 == (void *)0x0) ||
     (*(BIGNUM **)((int)pvVar1 + 0x18) == (BIGNUM *)0x0)) {
    return 0;
  }
  if (*(BIGNUM **)((int)pvVar2 + 0x18) == (BIGNUM *)0x0) {
    return 0;
  }
  uVar3 = BN_cmp(*(BIGNUM **)((int)pvVar1 + 0x18),*(BIGNUM **)((int)pvVar2 + 0x18));
  iVar4 = 1 - uVar3;
  if (1 < uVar3) {
    iVar4 = 0;
  }
  return iVar4;
}



/* FUNCTION FUN_00019338 @ 00019338 */

int FUN_00019338(EVP_PKEY *param_1,EVP_PKEY *param_2)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  
  pvVar1 = EVP_PKEY_get0(param_1);
  pvVar2 = EVP_PKEY_get0(param_2);
  uVar3 = BN_cmp(*(BIGNUM **)((int)pvVar1 + 0x10),*(BIGNUM **)((int)pvVar2 + 0x10));
  iVar4 = 1 - uVar3;
  if (1 < uVar3) {
    iVar4 = 0;
  }
  return iVar4;
}



/* FUNCTION FUN_00019368 @ 00019368 */

int FUN_00019368(EVP_PKEY *param_1)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = EVP_PKEY_get0(param_1);
  if (pvVar1 == (void *)0x0) {
    return 1;
  }
  iVar2 = 1 - *(uint *)((int)pvVar1 + 0x10);
  if (1 < *(uint *)((int)pvVar1 + 0x10)) {
    iVar2 = 0;
  }
  return iVar2;
}



/* FUNCTION FUN_000193a0 @ 000193a0 */

int FUN_000193a0(EVP_PKEY *param_1)

{
  EC_KEY *key;
  EC_GROUP *pEVar1;
  int iVar2;
  
  key = EVP_PKEY_get0(param_1);
  if (key == (EC_KEY *)0x0) {
    return 1;
  }
  pEVar1 = EC_KEY_get0_group(key);
  iVar2 = 1 - (int)pEVar1;
  if ((EC_GROUP *)0x1 < pEVar1) {
    iVar2 = 0;
  }
  return iVar2;
}



/* FUNCTION FUN_000193c8 @ 000193c8 */

bool FUN_000193c8(EVP_PKEY *param_1,EVP_PKEY *param_2)

{
  EC_KEY *pEVar1;
  EC_GROUP *pEVar2;
  int iVar3;
  int iVar4;
  
  pEVar1 = EVP_PKEY_get0(param_1);
  pEVar2 = EC_KEY_get0_group(pEVar1);
  iVar3 = EC_GROUP_get_curve_name(pEVar2);
  pEVar1 = EVP_PKEY_get0(param_2);
  pEVar2 = EC_KEY_get0_group(pEVar1);
  iVar4 = EC_GROUP_get_curve_name(pEVar2);
  return iVar3 == iVar4;
}



/* FUNCTION FUN_00019400 @ 00019400 */

int FUN_00019400(EVP_PKEY *param_1,EVP_PKEY *param_2)

{
  EC_KEY *key;
  EC_KEY *key_00;
  EC_POINT *a;
  EC_POINT *b;
  EC_GROUP *group;
  uint uVar1;
  int iVar2;
  
  key = EVP_PKEY_get0(param_1);
  key_00 = EVP_PKEY_get0(param_2);
  if (key != (EC_KEY *)0x0 && key_00 != (EC_KEY *)0x0) {
    a = EC_KEY_get0_public_key(key);
    b = EC_KEY_get0_public_key(key_00);
    if (a != (EC_POINT *)0x0 && b != (EC_POINT *)0x0) {
      group = EC_KEY_get0_group(key);
      uVar1 = EC_POINT_cmp(group,a,b,(BN_CTX *)0x0);
      iVar2 = 1 - uVar1;
      if (1 < uVar1) {
        iVar2 = 0;
      }
      return iVar2;
    }
  }
  return 0;
}



/* FUNCTION FUN_00019480 @ 00019480 */

bool FUN_00019480(EVP_PKEY *param_1,X509_ALGOR *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  DSA *key;
  EC_KEY *key_00;
  ASN1_OBJECT *local_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 local_1c [2];
  
  local_28 = (ASN1_OBJECT *)0x0;
  iStack_24 = -1;
  X509_ALGOR_get0(&local_28,&iStack_24,&puStack_20,param_2);
  if (iStack_24 != 0x10) {
    ERR_GOST_error(99,99,"gost_ameth.c",0x68);
    return false;
  }
  local_1c[0] = puStack_20[2];
  iVar1 = OBJ_obj2nid(local_28);
  puVar2 = (undefined4 *)d2i_GOST_KEY_PARAMS(0,local_1c,*puStack_20);
  if (puVar2 == (undefined4 *)0x0) {
    ERR_GOST_error(99,100,"gost_ameth.c",0x71);
    return false;
  }
  iVar3 = OBJ_obj2nid((ASN1_OBJECT *)*puVar2);
  GOST_KEY_PARAMS_free(puVar2);
  iVar4 = EVP_PKEY_set_type(param_1,iVar1);
  if (iVar4 == 0) {
    ERR_GOST_error(99,0x44,"gost_ameth.c",0x77);
    return false;
  }
  if (iVar1 == 0x32b) {
    key_00 = EVP_PKEY_get0(param_1);
    if (key_00 == (EC_KEY *)0x0) {
      key_00 = EC_KEY_new();
      iVar1 = EVP_PKEY_assign(param_1,0x32b,key_00);
      if (iVar1 == 0) {
        return false;
      }
    }
    iVar1 = fill_GOST2001_params(key_00,iVar3);
  }
  else {
    if (iVar1 != 0x32c) {
      return true;
    }
    key = EVP_PKEY_get0(param_1);
    if (key == (DSA *)0x0) {
      key = DSA_new();
      iVar1 = EVP_PKEY_assign(param_1,0x32c,key);
      if (iVar1 == 0) {
        return false;
      }
    }
    iVar1 = fill_GOST94_params(key,iVar3);
  }
  return iVar1 != 0;
}



/* FUNCTION FUN_00019628 @ 00019628 */

undefined4 FUN_00019628(EVP_PKEY *param_1,X509_PUBKEY *param_2)

{
  uchar *puVar1;
  int iVar2;
  EC_KEY *pEVar3;
  EC_GROUP *group;
  ASN1_OCTET_STRING *a;
  void *ptr;
  BIGNUM *y;
  BIGNUM *x;
  EC_POINT *p;
  int iVar4;
  uchar *puVar5;
  X509_ALGOR *local_30;
  uchar *local_2c;
  ASN1_OBJECT *local_28;
  long local_24;
  
  local_28 = (ASN1_OBJECT *)0x0;
  local_30 = (X509_ALGOR *)0x0;
  local_2c = (uchar *)0x0;
  iVar2 = X509_PUBKEY_get0_param(&local_28,&local_2c,&local_24,&local_30,param_2);
  if (iVar2 != 0) {
    iVar2 = OBJ_obj2nid(local_28);
    EVP_PKEY_assign(param_1,iVar2,(void *)0x0);
    iVar2 = FUN_00019480(param_1,local_30);
    if (iVar2 != 0) {
      pEVar3 = EVP_PKEY_get0(param_1);
      group = EC_KEY_get0_group(pEVar3);
      a = d2i_ASN1_OCTET_STRING((ASN1_OCTET_STRING **)0x0,&local_2c,local_24);
      if (a == (ASN1_OCTET_STRING *)0x0) {
        ERR_GOST_error(0x85,0x41,"gost_ameth.c",0x2b3);
        return 0;
      }
      ptr = CRYPTO_malloc(a->length,"gost_ameth.c",0x2b6);
      if (ptr == (void *)0x0) {
        ERR_GOST_error(0x85,0x41,"gost_ameth.c",0x2b8);
        return 0;
      }
      iVar2 = a->length;
      if (0 < iVar2) {
        puVar5 = (uchar *)((int)ptr + iVar2);
        iVar4 = 0;
        do {
          puVar1 = a->data + iVar4;
          iVar4 = iVar4 + 1;
          puVar5 = puVar5 + -1;
          *puVar5 = *puVar1;
          iVar2 = a->length;
        } while (iVar4 < iVar2);
      }
      ASN1_OCTET_STRING_free(a);
      iVar2 = iVar2 / 2;
      y = (BIGNUM *)getbnfrombuf(ptr,iVar2);
      x = (BIGNUM *)getbnfrombuf((int)ptr + iVar2,iVar2);
      CRYPTO_free(ptr);
      p = EC_POINT_new(group);
      iVar2 = EC_POINT_set_affine_coordinates_GFp(group,p,x,y,(BN_CTX *)0x0);
      if (iVar2 == 0) {
        ERR_GOST_error(0x85,0x10,"gost_ameth.c",0x2c6);
        EC_POINT_free(p);
        BN_free(x);
        BN_free(y);
        return 0;
      }
      BN_free(x);
      BN_free(y);
      pEVar3 = EVP_PKEY_get0(param_1);
      iVar2 = EC_KEY_set_public_key(pEVar3,p);
      if (iVar2 == 0) {
        ERR_GOST_error(0x85,0x10,"gost_ameth.c",0x2cf);
        EC_POINT_free(p);
        return 0;
      }
      EC_POINT_free(p);
      return 1;
    }
  }
  return 0;
}



/* FUNCTION FUN_00019860 @ 00019860 */

undefined4 FUN_00019860(EVP_PKEY *param_1,EVP_PKEY *param_2)

{
  EC_KEY *key;
  EC_KEY *key_00;
  int iVar1;
  int iVar2;
  EC_GROUP *group;
  BIGNUM *pBVar3;
  
  key = EVP_PKEY_get0(param_1);
  key_00 = EVP_PKEY_get0(param_2);
  iVar1 = EVP_PKEY_base_id(param_2);
  iVar2 = EVP_PKEY_base_id(param_1);
  if (iVar1 != iVar2) {
    ERR_GOST_error(0x74,0x69,"gost_ameth.c",0x225);
    return 0;
  }
  if (key_00 == (EC_KEY *)0x0) {
    ERR_GOST_error(0x74,0x73,"gost_ameth.c",0x229);
    return 0;
  }
  if (key == (EC_KEY *)0x0) {
    key = EC_KEY_new();
    if (key == (EC_KEY *)0x0) {
      ERR_GOST_error(0x74,0x41,"gost_ameth.c",0x22f);
      return 0;
    }
    iVar1 = EVP_PKEY_base_id(param_2);
    iVar1 = EVP_PKEY_assign(param_1,iVar1,key);
    if (iVar1 == 0) {
      ERR_GOST_error(0x74,0x44,"gost_ameth.c",0x233);
      return 0;
    }
  }
  group = EC_KEY_get0_group(key_00);
  iVar1 = EC_KEY_set_group(key,group);
  if (iVar1 == 0) {
    ERR_GOST_error(0x74,0x44,"gost_ameth.c",0x238);
    return 0;
  }
  pBVar3 = EC_KEY_get0_private_key(key);
  if (pBVar3 != (BIGNUM *)0x0) {
    gost2001_compute_public(key);
  }
  return 1;
}



/* FUNCTION FUN_000199f4 @ 000199f4 */

bool FUN_000199f4(EVP_PKEY *param_1,uchar **param_2,long param_3)

{
  EC_KEY *key;
  ASN1_OBJECT *pAVar1;
  int iVar2;
  int iVar3;
  ASN1_OBJECT *local_1c;
  
  local_1c = (ASN1_OBJECT *)0x0;
  key = EVP_PKEY_get0(param_1);
  pAVar1 = d2i_ASN1_OBJECT(&local_1c,param_2,param_3);
  if (pAVar1 == (ASN1_OBJECT *)0x0) {
    return false;
  }
  iVar2 = OBJ_obj2nid(local_1c);
  ASN1_OBJECT_free(local_1c);
  if (key == (EC_KEY *)0x0) {
    key = EC_KEY_new();
    iVar3 = EVP_PKEY_assign(param_1,0x32b,key);
    if (iVar3 == 0) {
      return false;
    }
  }
  iVar2 = fill_GOST2001_params(key,iVar2);
  return iVar2 != 0;
}



/* FUNCTION FUN_00019a98 @ 00019a98 */

bool FUN_00019a98(EVP_PKEY *param_1,uchar **param_2,long param_3)

{
  DSA *key;
  ASN1_OBJECT *pAVar1;
  int iVar2;
  int iVar3;
  ASN1_OBJECT *local_1c;
  
  local_1c = (ASN1_OBJECT *)0x0;
  key = EVP_PKEY_get0(param_1);
  pAVar1 = d2i_ASN1_OBJECT(&local_1c,param_2,param_3);
  if (pAVar1 == (ASN1_OBJECT *)0x0) {
    return false;
  }
  iVar2 = OBJ_obj2nid(local_1c);
  ASN1_OBJECT_free(local_1c);
  if (key == (DSA *)0x0) {
    key = DSA_new();
    iVar3 = EVP_PKEY_assign(param_1,0x32c,key);
    if (iVar3 == 0) {
      return false;
    }
  }
  iVar2 = fill_GOST94_params(key,iVar2);
  return iVar2 != 0;
}



/* FUNCTION FUN_00019b4c @ 00019b4c */

undefined4 FUN_00019b4c(EVP_PKEY *param_1,X509_PUBKEY *param_2)

{
  uchar *puVar1;
  int iVar2;
  ASN1_OCTET_STRING *a;
  uchar *s;
  void *pvVar3;
  BIGNUM *pBVar4;
  uchar *puVar5;
  X509_ALGOR *local_28;
  uchar *local_24;
  ASN1_OBJECT *local_20;
  long local_1c;
  
  local_20 = (ASN1_OBJECT *)0x0;
  local_28 = (X509_ALGOR *)0x0;
  local_24 = (uchar *)0x0;
  iVar2 = X509_PUBKEY_get0_param(&local_20,&local_24,&local_1c,&local_28,param_2);
  if (iVar2 != 0) {
    iVar2 = OBJ_obj2nid(local_20);
    EVP_PKEY_assign(param_1,iVar2,(void *)0x0);
    iVar2 = FUN_00019480(param_1,local_28);
    if (iVar2 != 0) {
      a = d2i_ASN1_OCTET_STRING((ASN1_OCTET_STRING **)0x0,&local_24,local_1c);
      if (a == (ASN1_OCTET_STRING *)0x0) {
        ERR_GOST_error(0x86,0x41,"gost_ameth.c",0x268);
      }
      else {
        s = CRYPTO_malloc(a->length,"gost_ameth.c",0x26b);
        if (s != (uchar *)0x0) {
          if (0 < a->length) {
            puVar5 = s + a->length;
            iVar2 = 0;
            do {
              puVar1 = a->data + iVar2;
              iVar2 = iVar2 + 1;
              puVar5 = puVar5 + -1;
              *puVar5 = *puVar1;
            } while (iVar2 < a->length);
          }
          pvVar3 = EVP_PKEY_get0(param_1);
          pBVar4 = BN_bin2bn(s,a->length,(BIGNUM *)0x0);
          *(BIGNUM **)((int)pvVar3 + 0x18) = pBVar4;
          ASN1_OCTET_STRING_free(a);
          CRYPTO_free(s);
          return 1;
        }
        ERR_GOST_error(0x86,0x41,"gost_ameth.c",0x26d);
      }
    }
  }
  return 0;
}



/* FUNCTION FUN_00019cb0 @ 00019cb0 */

undefined4 FUN_00019cb0(EVP_PKEY *param_1,EVP_PKEY *param_2)

{
  void *pvVar1;
  DSA *key;
  int iVar2;
  int iVar3;
  BIGNUM *pBVar4;
  
  pvVar1 = EVP_PKEY_get0(param_2);
  key = EVP_PKEY_get0(param_1);
  iVar2 = EVP_PKEY_base_id(param_2);
  iVar3 = EVP_PKEY_base_id(param_1);
  if (iVar2 != iVar3) {
    ERR_GOST_error(0x75,0x69,"gost_ameth.c",0x20b);
    return 0;
  }
  if (pvVar1 == (void *)0x0) {
    ERR_GOST_error(0x75,0x73,"gost_ameth.c",0x20f);
    return 0;
  }
  if (key == (DSA *)0x0) {
    key = DSA_new();
    iVar2 = EVP_PKEY_base_id(param_2);
    EVP_PKEY_assign(param_1,iVar2,key);
  }
  if (key->p != (BIGNUM *)0x0) {
    BN_free(key->p);
  }
  pBVar4 = BN_dup(*(BIGNUM **)((int)pvVar1 + 0xc));
  key->p = pBVar4;
  if (key->q != (BIGNUM *)0x0) {
    BN_free(key->q);
  }
  pBVar4 = BN_dup(*(BIGNUM **)((int)pvVar1 + 0x10));
  key->q = pBVar4;
  if (key->g != (BIGNUM *)0x0) {
    BN_free(key->g);
  }
  pBVar4 = BN_dup(*(BIGNUM **)((int)pvVar1 + 0x14));
  key->g = pBVar4;
  if (key->priv_key == (BIGNUM *)0x0) {
    return 1;
  }
  gost94_compute_public(key);
  return 1;
}



/* FUNCTION FUN_00019dec @ 00019dec */

undefined4 FUN_00019dec(EVP_PKEY *param_1,PKCS8_PRIV_KEY_INFO *param_2)

{
  uchar *puVar1;
  int iVar2;
  ASN1_INTEGER *ai;
  BIGNUM *prv;
  DSA *key;
  BIGNUM *pBVar3;
  ASN1_OCTET_STRING *a;
  EC_KEY *key_00;
  uchar *puVar4;
  int iVar5;
  undefined4 uVar6;
  uchar *local_4c;
  uchar *local_48;
  int local_44;
  X509_ALGOR *local_40;
  ASN1_OBJECT *local_3c;
  undefined1 auStack_38 [31];
  uchar local_19 [5];
  
  iVar5 = 0;
  local_3c = (ASN1_OBJECT *)0x0;
  local_4c = (uchar *)0x0;
  local_48 = (uchar *)0x0;
  local_44 = 0;
  local_40 = (X509_ALGOR *)0x0;
  iVar2 = PKCS8_pkey_get0(&local_3c,&local_4c,&local_44,&local_40,param_2);
  if (iVar2 == 0) {
    return 0;
  }
  local_48 = local_4c;
  iVar2 = FUN_00019480(param_1,local_40);
  if (iVar2 == 0) {
    return 0;
  }
  if (*local_48 == '\x04') {
    a = d2i_ASN1_OCTET_STRING((ASN1_OCTET_STRING **)0x0,&local_48,local_44);
    if ((a == (ASN1_OCTET_STRING *)0x0) || (a->length != 0x20)) {
      ERR_GOST_error(0x84,0x72,"gost_ameth.c",0x13f);
      return 0;
    }
    puVar4 = local_19 + 1;
    do {
      puVar1 = a->data + iVar5;
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + -1;
      *puVar4 = *puVar1;
    } while (iVar5 != 0x20);
    ASN1_STRING_free(a);
    prv = (BIGNUM *)getbnfrombuf(auStack_38,0x20);
  }
  else {
    ai = d2i_ASN1_INTEGER((ASN1_INTEGER **)0x0,&local_48,local_44);
    if (ai == (ASN1_INTEGER *)0x0) {
      return 0;
    }
    prv = ASN1_INTEGER_to_BN(ai,(BIGNUM *)0x0);
    ASN1_INTEGER_free(ai);
    if (prv == (BIGNUM *)0x0) {
      ERR_GOST_error(0x84,0x72,"gost_ameth.c",0x14e);
      return 0;
    }
  }
  iVar2 = EVP_PKEY_base_id(param_1);
  if (iVar2 == 0x32b) {
    key_00 = EVP_PKEY_get0(param_1);
    if (key_00 == (EC_KEY *)0x0) {
      key_00 = EC_KEY_new();
      iVar2 = EVP_PKEY_base_id(param_1);
      EVP_PKEY_assign(param_1,iVar2,key_00);
    }
    iVar2 = EC_KEY_set_private_key(key_00,prv);
    uVar6 = 0;
    if (iVar2 == 0) goto LAB_00019ef0;
    iVar2 = EVP_PKEY_missing_parameters(param_1);
    if (iVar2 == 0) {
      uVar6 = 1;
      gost2001_compute_public(key_00);
      goto LAB_00019ef0;
    }
  }
  else if (iVar2 == 0x32c) {
    key = EVP_PKEY_get0(param_1);
    if (key == (DSA *)0x0) {
      key = DSA_new();
      iVar2 = EVP_PKEY_base_id(param_1);
      EVP_PKEY_assign(param_1,iVar2,key);
    }
    pBVar3 = BN_dup(prv);
    key->priv_key = pBVar3;
    iVar2 = EVP_PKEY_missing_parameters(param_1);
    if (iVar2 == 0) {
      uVar6 = 1;
      gost94_compute_public(key);
      goto LAB_00019ef0;
    }
  }
  uVar6 = 1;
LAB_00019ef0:
  BN_free(prv);
  return uVar6;
}



/* FUNCTION gost94_nid_by_params @ 0001a040 */

undefined4 gost94_nid_by_params(int param_1)

{
  int iVar1;
  char *str;
  undefined4 *puVar2;
  BIGNUM *local_14;
  
  local_14 = BN_new();
  if (R3410_paramset._12_4_ != 0) {
    str = (char *)R3410_paramset._12_4_;
    puVar2 = (undefined4 *)R3410_paramset;
    do {
      BN_dec2bn(&local_14,str);
      iVar1 = BN_cmp(local_14,*(BIGNUM **)(param_1 + 0x10));
      if (iVar1 == 0) {
        BN_free(local_14);
        return *puVar2;
      }
      str = (char *)puVar2[7];
      puVar2 = puVar2 + 4;
    } while (str != (char *)0x0);
  }
  BN_free(local_14);
  return 0;
}



/* FUNCTION FUN_0001a0d8 @ 0001a0d8 */

ASN1_STRING *
FUN_0001a0d8(EVP_PKEY *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ASN1_STRING *a;
  undefined4 *puVar1;
  int iVar2;
  ASN1_OBJECT *pAVar3;
  EC_KEY *key;
  EC_GROUP *group;
  int n;
  
  a = ASN1_STRING_new();
  puVar1 = (undefined4 *)GOST_KEY_PARAMS_new();
  if (a == (ASN1_STRING *)0x0 || puVar1 == (undefined4 *)0x0) {
    ERR_GOST_error(100,0x41,"gost_ameth.c",0x2d,param_4);
    ASN1_STRING_free(a);
    a = (ASN1_STRING *)0x0;
  }
  else {
    n = 0;
    iVar2 = EVP_PKEY_base_id(param_1);
    if (iVar2 == 0x32b) {
      key = EVP_PKEY_get0(param_1);
      group = EC_KEY_get0_group(key);
      n = EC_GROUP_get_curve_name(group);
    }
    else if (iVar2 == 0x32c) {
      EVP_PKEY_get0(param_1);
      n = gost94_nid_by_params();
      if (n == 0) {
        ERR_GOST_error(100,0x6d,"gost_ameth.c",0x3d);
        ASN1_STRING_free(a);
        a = (ASN1_STRING *)0x0;
        goto LAB_0001a15c;
      }
    }
    pAVar3 = OBJ_nid2obj(n);
    *puVar1 = pAVar3;
    pAVar3 = OBJ_nid2obj(0x336);
    puVar1[1] = pAVar3;
    iVar2 = i2d_GOST_KEY_PARAMS(puVar1,&a->data);
    a->length = iVar2;
    if (iVar2 < 1) {
      ERR_GOST_error(100,0x41,"gost_ameth.c",0x4b);
      ASN1_STRING_free(a);
      a = (ASN1_STRING *)0x0;
    }
    else {
      a->type = 0x10;
    }
  }
LAB_0001a15c:
  GOST_KEY_PARAMS_free(puVar1);
  return a;
}



/* FUNCTION FUN_0001a21c @ 0001a21c */

int FUN_0001a21c(X509_PUBKEY *param_1,EVP_PKEY *param_2)

{
  size_t __n;
  EC_KEY *key;
  int iVar1;
  ASN1_OBJECT *aobj;
  BIGNUM *order;
  EC_GROUP *pEVar2;
  EC_POINT *p;
  BIGNUM *x;
  BIGNUM *y;
  int iVar3;
  void *__s;
  ASN1_OCTET_STRING *str;
  uchar *puVar4;
  uchar *puVar5;
  uchar *puVar6;
  uchar *puVar7;
  void *local_38;
  int local_34;
  uchar *local_2c [2];
  
  local_2c[0] = (uchar *)0x0;
  key = EVP_PKEY_get0(param_2);
  iVar1 = EVP_PKEY_base_id(param_2);
  aobj = OBJ_nid2obj(iVar1);
  if (param_2->save_parameters == 0) {
    local_34 = -1;
    local_38 = (void *)0x0;
  }
  else {
    local_34 = 0x10;
    local_38 = (void *)FUN_0001a0d8(param_2);
  }
  order = BN_new();
  pEVar2 = EC_KEY_get0_group(key);
  EC_GROUP_get_order(pEVar2,order,(BN_CTX *)0x0);
  p = EC_KEY_get0_public_key(key);
  if (p == (EC_POINT *)0x0) {
    ERR_GOST_error(0x87,0x7a,"gost_ameth.c",0x2ee);
    return 0;
  }
  x = BN_new();
  y = BN_new();
  if (x == (BIGNUM *)0x0 || y == (BIGNUM *)0x0) {
    ERR_GOST_error(0x87,0x41,"gost_ameth.c",0x2f4);
    if (x != (BIGNUM *)0x0) {
      BN_free(x);
    }
    if (y != (BIGNUM *)0x0) {
      BN_free(y);
    }
    BN_free(order);
  }
  else {
    pEVar2 = EC_KEY_get0_group(key);
    iVar1 = EC_POINT_get_affine_coordinates_GFp(pEVar2,p,x,y,(BN_CTX *)0x0);
    if (iVar1 == 0) {
      ERR_GOST_error(0x87,0x44,"gost_ameth.c",0x2fc);
      BN_free(x);
      BN_free(y);
      BN_free(order);
      return 0;
    }
    iVar3 = BN_num_bits(order);
    iVar1 = iVar3 + 7;
    if (iVar1 < 0) {
      iVar1 = iVar3 + 0xe;
    }
    BN_free(order);
    iVar1 = iVar1 >> 3;
    __n = iVar1 * 2;
    __s = CRYPTO_malloc(__n,"gost_ameth.c",0x304);
    if (__s == (void *)0x0) {
      ERR_GOST_error(0x87,0x41,"gost_ameth.c",0x306);
    }
    else {
      memset(__s,0,__n);
      store_bignum(x,(int)__s + iVar1,iVar1);
      store_bignum(y,__s,iVar1);
      BN_free(x);
      BN_free(y);
      str = ASN1_OCTET_STRING_new();
      ASN1_STRING_set(str,(void *)0x0,__n);
      puVar4 = ASN1_STRING_data(str);
      if (0 < (int)__n) {
        puVar7 = (uchar *)((int)__s + iVar1 + iVar1);
        puVar5 = puVar4;
        do {
          puVar7 = puVar7 + -1;
          puVar6 = puVar5 + 1;
          *puVar5 = *puVar7;
          puVar5 = puVar6;
        } while (puVar6 != puVar4 + __n);
      }
      CRYPTO_free(__s);
      iVar1 = i2d_ASN1_OCTET_STRING(str,local_2c);
      ASN1_BIT_STRING_free(str);
      if (-1 < iVar1) {
        iVar1 = X509_PUBKEY_set0_param(param_1,aobj,local_34,local_38,local_2c[0],iVar1);
        return iVar1;
      }
    }
  }
  return 0;
}



/* FUNCTION FUN_0001a6c4 @ 0001a6c4 */

int FUN_0001a6c4(X509_PUBKEY *param_1,EVP_PKEY *param_2)

{
  void *pvVar1;
  int iVar2;
  ASN1_OBJECT *aobj;
  int iVar3;
  uchar *to;
  ASN1_OCTET_STRING *str;
  uchar *puVar4;
  void *pval;
  int iVar5;
  uchar *puVar6;
  uchar *puVar7;
  uchar *puVar8;
  uchar *local_24;
  
  local_24 = (uchar *)0x0;
  pvVar1 = EVP_PKEY_get0(param_2);
  iVar2 = EVP_PKEY_base_id(param_2);
  aobj = OBJ_nid2obj(iVar2);
  if (param_2->save_parameters == 0) {
    iVar2 = -1;
    pval = (void *)0x0;
  }
  else {
    iVar2 = 0x10;
    pval = (void *)FUN_0001a0d8(param_2);
  }
  iVar3 = BN_num_bits(*(BIGNUM **)((int)pvVar1 + 0x18));
  iVar5 = iVar3 + 7;
  if (iVar5 < 0) {
    iVar5 = iVar3 + 0xe;
  }
  iVar5 = iVar5 >> 3;
  to = CRYPTO_malloc(iVar5,"gost_ameth.c",0x28c);
  if (to != (uchar *)0x0) {
    BN_bn2bin(*(BIGNUM **)((int)pvVar1 + 0x18),to);
    str = ASN1_OCTET_STRING_new();
    ASN1_STRING_set(str,(void *)0x0,iVar5);
    puVar4 = ASN1_STRING_data(str);
    if (0 < iVar5) {
      puVar8 = to + iVar5;
      puVar6 = puVar4;
      do {
        puVar8 = puVar8 + -1;
        puVar7 = puVar6 + 1;
        *puVar6 = *puVar8;
        puVar6 = puVar7;
      } while (puVar7 != puVar4 + iVar5);
    }
    CRYPTO_free(to);
    iVar5 = i2d_ASN1_OCTET_STRING(str,&local_24);
    ASN1_BIT_STRING_free(str);
    if (-1 < iVar5) {
      iVar2 = X509_PUBKEY_set0_param(param_1,aobj,iVar2,pval,local_24,iVar5);
      return iVar2;
    }
  }
  return 0;
}



/* FUNCTION gost_get0_priv_key @ 0001a818 */

BIGNUM * gost_get0_priv_key(EVP_PKEY *param_1)

{
  int iVar1;
  void *pvVar2;
  EC_KEY *key;
  BIGNUM *pBVar3;
  
  iVar1 = EVP_PKEY_base_id(param_1);
  if (iVar1 == 0x32b) {
    key = EVP_PKEY_get0(param_1);
    if (key == (EC_KEY *)0x0) {
      return (BIGNUM *)0x0;
    }
    pBVar3 = EC_KEY_get0_private_key(key);
    return pBVar3;
  }
  if (iVar1 != 0x32c) {
    return (BIGNUM *)0x0;
  }
  pvVar2 = EVP_PKEY_get0(param_1);
  if (pvVar2 == (void *)0x0) {
    return (BIGNUM *)0x0;
  }
  return *(BIGNUM **)((int)pvVar2 + 0x1c);
}



/* FUNCTION FUN_0001a878 @ 0001a878 */

undefined4 FUN_0001a878(BIO *param_1,EVP_PKEY *param_2,int param_3)

{
  int iVar1;
  BIGNUM *pBVar2;
  BN_CTX *ctx;
  BIGNUM *y;
  EC_KEY *pEVar3;
  EC_POINT *p;
  EC_GROUP *pEVar4;
  int iVar5;
  char *param2;
  
  iVar1 = BIO_indent(param_1,param_3,0x80);
  if (iVar1 != 0) {
    BIO_printf(param_1,"Private key: ");
    pBVar2 = (BIGNUM *)gost_get0_priv_key(param_2);
    if (pBVar2 == (BIGNUM *)0x0) {
      BIO_printf(param_1,"<undefined)");
    }
    else {
      BN_print(param_1,pBVar2);
    }
    BIO_printf(param_1,"\n");
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      ERR_GOST_error(0x83,0x41,"gost_ameth.c",0x1b8);
      return 0;
    }
    BN_CTX_start(ctx);
    pBVar2 = BN_CTX_get(ctx);
    y = BN_CTX_get(ctx);
    pEVar3 = EVP_PKEY_get0(param_2);
    p = EC_KEY_get0_public_key(pEVar3);
    pEVar3 = EVP_PKEY_get0(param_2);
    pEVar4 = EC_KEY_get0_group(pEVar3);
    iVar1 = EC_POINT_get_affine_coordinates_GFp(pEVar4,p,pBVar2,y,ctx);
    if (iVar1 == 0) {
      ERR_GOST_error(0x83,0x10,"gost_ameth.c",0x1c2);
      BN_CTX_free(ctx);
      return 0;
    }
    iVar1 = BIO_indent(param_1,param_3,0x80);
    if (iVar1 != 0) {
      BIO_printf(param_1,"Public key:\n");
      iVar1 = BIO_indent(param_1,param_3 + 3,0x80);
      if (iVar1 != 0) {
        BIO_printf(param_1,"X:");
        BN_print(param_1,pBVar2);
        BIO_printf(param_1,"\n");
        BIO_indent(param_1,param_3 + 3,0x80);
        BIO_printf(param_1,"Y:");
        BN_print(param_1,y);
        BIO_printf(param_1,"\n");
        BN_CTX_end(ctx);
        BN_CTX_free(ctx);
        pEVar3 = EVP_PKEY_get0(param_2);
        pEVar4 = EC_KEY_get0_group(pEVar3);
        iVar1 = EC_GROUP_get_curve_name(pEVar4);
        iVar5 = BIO_indent(param_1,param_3,0x80);
        if (iVar5 != 0) {
          param2 = OBJ_nid2ln(iVar1);
          BIO_printf(param_1,"Parameter set: %s\n",param2);
          return 1;
        }
      }
    }
  }
  return 0;
}



/* FUNCTION FUN_0001aad0 @ 0001aad0 */

undefined4 FUN_0001aad0(BIO *param_1,EVP_PKEY *param_2,int param_3)

{
  int iVar1;
  BIGNUM *pBVar2;
  void *pvVar3;
  char *param2;
  
  iVar1 = BIO_indent(param_1,param_3,0x80);
  if (iVar1 == 0) {
    return 0;
  }
  BIO_printf(param_1,"Private key: ");
  pBVar2 = (BIGNUM *)gost_get0_priv_key(param_2);
  if (pBVar2 == (BIGNUM *)0x0) {
    BIO_printf(param_1,"<undefined>");
  }
  else {
    BN_print(param_1,pBVar2);
  }
  BIO_printf(param_1,"\n");
  pvVar3 = EVP_PKEY_get0(param_2);
  pBVar2 = *(BIGNUM **)((int)pvVar3 + 0x18);
  BIO_indent(param_1,param_3,0x80);
  BIO_printf(param_1,"Public key: ");
  BN_print(param_1,pBVar2);
  BIO_printf(param_1,"\n");
  EVP_PKEY_get0(param_2);
  iVar1 = gost94_nid_by_params();
  BIO_indent(param_1,param_3,0x80);
  param2 = OBJ_nid2ln(iVar1);
  BIO_printf(param_1,"Parameter set: %s\n",param2);
  return 1;
}



/* FUNCTION FUN_0001abdc @ 0001abdc */

int FUN_0001abdc(PKCS8_PRIV_KEY_INFO *param_1,EVP_PKEY *param_2)

{
  int iVar1;
  ASN1_OBJECT *aobj;
  void *pval;
  BIGNUM *bn;
  ASN1_INTEGER *a;
  uchar *local_24 [2];
  
  iVar1 = EVP_PKEY_base_id(param_2);
  aobj = OBJ_nid2obj(iVar1);
  pval = (void *)FUN_0001a0d8(param_2);
  local_24[0] = (uchar *)0x0;
  if (pval == (void *)0x0) {
    iVar1 = 0;
  }
  else {
    bn = (BIGNUM *)gost_get0_priv_key(param_2);
    a = BN_to_ASN1_INTEGER(bn,(ASN1_INTEGER *)0x0);
    iVar1 = i2d_ASN1_INTEGER(a,local_24);
    ASN1_INTEGER_free(a);
    iVar1 = PKCS8_pkey_set0(param_1,aobj,0,0x10,pval,local_24[0],iVar1);
  }
  return iVar1;
}



/* FUNCTION FUN_0001ac6c @ 0001ac6c */

undefined4 FUN_0001ac6c(BIO *param_1,EVP_PKEY *param_2,int param_3)

{
  int n;
  char *param2;
  
  EVP_PKEY_get0(param_2);
  n = gost94_nid_by_params();
  BIO_indent(param_1,param_3,0x80);
  param2 = OBJ_nid2ln(n);
  BIO_printf(param_1,"Parameter set: %s\n",param2);
  return 1;
}



/* FUNCTION FUN_0001acc0 @ 0001acc0 */

undefined4 FUN_0001acc0(BIO *param_1,EVP_PKEY *param_2,int param_3)

{
  EC_KEY *key;
  EC_GROUP *group;
  int n;
  int iVar1;
  char *param2;
  
  key = EVP_PKEY_get0(param_2);
  group = EC_KEY_get0_group(key);
  n = EC_GROUP_get_curve_name(group);
  iVar1 = BIO_indent(param_1,param_3,0x80);
  if (iVar1 == 0) {
    return 0;
  }
  param2 = OBJ_nid2ln(n);
  BIO_printf(param_1,"Parameter set: %s\n",param2);
  return 1;
}



/* FUNCTION FUN_0001ad20 @ 0001ad20 */

undefined4 FUN_0001ad20(BIO *param_1,EVP_PKEY *param_2,int param_3)

{
  void *pvVar1;
  int n;
  char *param2;
  BIGNUM *a;
  
  pvVar1 = EVP_PKEY_get0(param_2);
  a = *(BIGNUM **)((int)pvVar1 + 0x18);
  BIO_indent(param_1,param_3,0x80);
  BIO_printf(param_1,"Public key: ");
  BN_print(param_1,a);
  BIO_printf(param_1,"\n");
  EVP_PKEY_get0(param_2);
  n = gost94_nid_by_params();
  BIO_indent(param_1,param_3,0x80);
  param2 = OBJ_nid2ln(n);
  BIO_printf(param_1,"Parameter set: %s\n",param2);
  return 1;
}



/* FUNCTION FUN_0001adc8 @ 0001adc8 */

undefined4 FUN_0001adc8(BIO *param_1,EVP_PKEY *param_2,int param_3)

{
  BN_CTX *ctx;
  BIGNUM *x;
  BIGNUM *y;
  EC_KEY *pEVar1;
  EC_POINT *p;
  EC_GROUP *pEVar2;
  int iVar3;
  int iVar4;
  char *param2;
  
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_GOST_error(0x83,0x41,"gost_ameth.c",0x1b8);
    return 0;
  }
  BN_CTX_start(ctx);
  x = BN_CTX_get(ctx);
  y = BN_CTX_get(ctx);
  pEVar1 = EVP_PKEY_get0(param_2);
  p = EC_KEY_get0_public_key(pEVar1);
  pEVar1 = EVP_PKEY_get0(param_2);
  pEVar2 = EC_KEY_get0_group(pEVar1);
  iVar3 = EC_POINT_get_affine_coordinates_GFp(pEVar2,p,x,y,ctx);
  if (iVar3 == 0) {
    ERR_GOST_error(0x83,0x10,"gost_ameth.c",0x1c2);
    BN_CTX_free(ctx);
    return 0;
  }
  iVar3 = BIO_indent(param_1,param_3,0x80);
  if (iVar3 != 0) {
    BIO_printf(param_1,"Public key:\n");
    iVar3 = BIO_indent(param_1,param_3 + 3,0x80);
    if (iVar3 != 0) {
      BIO_printf(param_1,"X:");
      BN_print(param_1,x);
      BIO_printf(param_1,"\n");
      BIO_indent(param_1,param_3 + 3,0x80);
      BIO_printf(param_1,"Y:");
      BN_print(param_1,y);
      BIO_printf(param_1,"\n");
      BN_CTX_end(ctx);
      BN_CTX_free(ctx);
      pEVar1 = EVP_PKEY_get0(param_2);
      pEVar2 = EC_KEY_get0_group(pEVar1);
      iVar3 = EC_GROUP_get_curve_name(pEVar2);
      iVar4 = BIO_indent(param_1,param_3,0x80);
      if (iVar4 != 0) {
        param2 = OBJ_nid2ln(iVar3);
        BIO_printf(param_1,"Parameter set: %s\n",param2);
        return 1;
      }
    }
  }
  return 0;
}



/* FUNCTION register_ameth_gost @ 0001afc8 */

undefined4 register_ameth_gost(int param_1,undefined4 *param_2,char *param_3,char *param_4)

{
  EVP_PKEY_ASN1_METHOD *ameth;
  
  ameth = EVP_PKEY_asn1_new(param_1,4,param_3,param_4);
  *param_2 = ameth;
  if (ameth == (EVP_PKEY_ASN1_METHOD *)0x0) {
    return 0;
  }
  if (param_1 == 0x32c) {
    EVP_PKEY_asn1_set_free(ameth,(pkey_free *)&LAB_0001a030);
    EVP_PKEY_asn1_set_private
              ((EVP_PKEY_ASN1_METHOD *)*param_2,FUN_00019dec,FUN_0001abdc,FUN_0001aad0);
    EVP_PKEY_asn1_set_param
              ((EVP_PKEY_ASN1_METHOD *)*param_2,FUN_00019a98,(param_encode *)&LAB_0001a7f8,
               FUN_00019368,FUN_00019cb0,FUN_00019338,FUN_0001ac6c);
    EVP_PKEY_asn1_set_public
              ((EVP_PKEY_ASN1_METHOD *)*param_2,FUN_00019b4c,FUN_0001a6c4,FUN_000192d0,FUN_0001ad20,
               (pkey_size *)&LAB_000192a8,(pkey_bits *)&LAB_000192b0);
    EVP_PKEY_asn1_set_ctrl((EVP_PKEY_ASN1_METHOD *)*param_2,(pkey_ctrl *)&DAT_0001a500);
    return 1;
  }
  if (param_1 == 0x32f) {
    EVP_PKEY_asn1_set_free(ameth,(pkey_free *)&LAB_00019390);
    EVP_PKEY_asn1_set_ctrl((EVP_PKEY_ASN1_METHOD *)*param_2,(pkey_ctrl *)&LAB_000192b8);
    return 1;
  }
  if (param_1 == 0x32b) {
    EVP_PKEY_asn1_set_free(ameth,(pkey_free *)&LAB_00019b3c);
    EVP_PKEY_asn1_set_private
              ((EVP_PKEY_ASN1_METHOD *)*param_2,FUN_00019dec,FUN_0001abdc,FUN_0001a878);
    EVP_PKEY_asn1_set_param
              ((EVP_PKEY_ASN1_METHOD *)*param_2,FUN_000199f4,(param_encode *)&LAB_000199d0,
               FUN_000193a0,FUN_00019860,FUN_000193c8,FUN_0001acc0);
    EVP_PKEY_asn1_set_public
              ((EVP_PKEY_ASN1_METHOD *)*param_2,FUN_00019628,FUN_0001a21c,FUN_00019400,FUN_0001adc8,
               (pkey_size *)&LAB_000192a8,(pkey_bits *)&LAB_000192b0);
    EVP_PKEY_asn1_set_ctrl((EVP_PKEY_ASN1_METHOD *)*param_2,(pkey_ctrl *)&DAT_0001a500);
  }
  return 1;
}



/* FUNCTION d2i_GOST_KEY_TRANSPORT @ 0001b250 */

void d2i_GOST_KEY_TRANSPORT(ASN1_VALUE **param_1,uchar **param_2,long param_3)

{
  ASN1_item_d2i(param_1,param_2,param_3,(ASN1_ITEM *)GOST_KEY_TRANSPORT_it);
  return;
}



/* FUNCTION i2d_GOST_KEY_TRANSPORT @ 0001b26c */

void i2d_GOST_KEY_TRANSPORT(ASN1_VALUE *param_1,uchar **param_2)

{
  ASN1_item_i2d(param_1,param_2,(ASN1_ITEM *)GOST_KEY_TRANSPORT_it);
  return;
}



/* FUNCTION GOST_KEY_TRANSPORT_new @ 0001b288 */

void GOST_KEY_TRANSPORT_new(void)

{
  ASN1_item_new((ASN1_ITEM *)GOST_KEY_TRANSPORT_it);
  return;
}



/* FUNCTION GOST_KEY_TRANSPORT_free @ 0001b2a4 */

void GOST_KEY_TRANSPORT_free(ASN1_VALUE *param_1)

{
  ASN1_item_free(param_1,(ASN1_ITEM *)GOST_KEY_TRANSPORT_it);
  return;
}



/* FUNCTION d2i_GOST_KEY_INFO @ 0001b2c0 */

void d2i_GOST_KEY_INFO(ASN1_VALUE **param_1,uchar **param_2,long param_3)

{
  ASN1_item_d2i(param_1,param_2,param_3,(ASN1_ITEM *)GOST_KEY_INFO_it);
  return;
}



/* FUNCTION i2d_GOST_KEY_INFO @ 0001b2dc */

void i2d_GOST_KEY_INFO(ASN1_VALUE *param_1,uchar **param_2)

{
  ASN1_item_i2d(param_1,param_2,(ASN1_ITEM *)GOST_KEY_INFO_it);
  return;
}



/* FUNCTION GOST_KEY_INFO_new @ 0001b2f8 */

void GOST_KEY_INFO_new(void)

{
  ASN1_item_new((ASN1_ITEM *)GOST_KEY_INFO_it);
  return;
}



/* FUNCTION GOST_KEY_INFO_free @ 0001b314 */

void GOST_KEY_INFO_free(ASN1_VALUE *param_1)

{
  ASN1_item_free(param_1,(ASN1_ITEM *)GOST_KEY_INFO_it);
  return;
}



/* FUNCTION d2i_GOST_KEY_AGREEMENT_INFO @ 0001b330 */

void d2i_GOST_KEY_AGREEMENT_INFO(ASN1_VALUE **param_1,uchar **param_2,long param_3)

{
  ASN1_item_d2i(param_1,param_2,param_3,(ASN1_ITEM *)GOST_KEY_AGREEMENT_INFO_it);
  return;
}



/* FUNCTION i2d_GOST_KEY_AGREEMENT_INFO @ 0001b34c */

void i2d_GOST_KEY_AGREEMENT_INFO(ASN1_VALUE *param_1,uchar **param_2)

{
  ASN1_item_i2d(param_1,param_2,(ASN1_ITEM *)GOST_KEY_AGREEMENT_INFO_it);
  return;
}



/* FUNCTION GOST_KEY_AGREEMENT_INFO_new @ 0001b368 */

void GOST_KEY_AGREEMENT_INFO_new(void)

{
  ASN1_item_new((ASN1_ITEM *)GOST_KEY_AGREEMENT_INFO_it);
  return;
}



/* FUNCTION GOST_KEY_AGREEMENT_INFO_free @ 0001b384 */

void GOST_KEY_AGREEMENT_INFO_free(ASN1_VALUE *param_1)

{
  ASN1_item_free(param_1,(ASN1_ITEM *)GOST_KEY_AGREEMENT_INFO_it);
  return;
}



/* FUNCTION d2i_GOST_KEY_PARAMS @ 0001b3a0 */

void d2i_GOST_KEY_PARAMS(ASN1_VALUE **param_1,uchar **param_2,long param_3)

{
  ASN1_item_d2i(param_1,param_2,param_3,(ASN1_ITEM *)GOST_KEY_PARAMS_it);
  return;
}



/* FUNCTION i2d_GOST_KEY_PARAMS @ 0001b3bc */

void i2d_GOST_KEY_PARAMS(ASN1_VALUE *param_1,uchar **param_2)

{
  ASN1_item_i2d(param_1,param_2,(ASN1_ITEM *)GOST_KEY_PARAMS_it);
  return;
}



/* FUNCTION GOST_KEY_PARAMS_new @ 0001b3d8 */

void GOST_KEY_PARAMS_new(void)

{
  ASN1_item_new((ASN1_ITEM *)GOST_KEY_PARAMS_it);
  return;
}



/* FUNCTION GOST_KEY_PARAMS_free @ 0001b3f4 */

void GOST_KEY_PARAMS_free(ASN1_VALUE *param_1)

{
  ASN1_item_free(param_1,(ASN1_ITEM *)GOST_KEY_PARAMS_it);
  return;
}



/* FUNCTION d2i_GOST_CIPHER_PARAMS @ 0001b410 */

void d2i_GOST_CIPHER_PARAMS(ASN1_VALUE **param_1,uchar **param_2,long param_3)

{
  ASN1_item_d2i(param_1,param_2,param_3,(ASN1_ITEM *)GOST_CIPHER_PARAMS_it);
  return;
}



/* FUNCTION i2d_GOST_CIPHER_PARAMS @ 0001b42c */

void i2d_GOST_CIPHER_PARAMS(ASN1_VALUE *param_1,uchar **param_2)

{
  ASN1_item_i2d(param_1,param_2,(ASN1_ITEM *)GOST_CIPHER_PARAMS_it);
  return;
}



/* FUNCTION GOST_CIPHER_PARAMS_new @ 0001b448 */

void GOST_CIPHER_PARAMS_new(void)

{
  ASN1_item_new((ASN1_ITEM *)GOST_CIPHER_PARAMS_it);
  return;
}



/* FUNCTION GOST_CIPHER_PARAMS_free @ 0001b464 */

void GOST_CIPHER_PARAMS_free(ASN1_VALUE *param_1)

{
  ASN1_item_free(param_1,(ASN1_ITEM *)GOST_CIPHER_PARAMS_it);
  return;
}



/* FUNCTION d2i_GOST_CLIENT_KEY_EXCHANGE_PARAMS @ 0001b480 */

void d2i_GOST_CLIENT_KEY_EXCHANGE_PARAMS(ASN1_VALUE **param_1,uchar **param_2,long param_3)

{
  ASN1_item_d2i(param_1,param_2,param_3,(ASN1_ITEM *)GOST_CLIENT_KEY_EXCHANGE_PARAMS_it);
  return;
}



/* FUNCTION i2d_GOST_CLIENT_KEY_EXCHANGE_PARAMS @ 0001b49c */

void i2d_GOST_CLIENT_KEY_EXCHANGE_PARAMS(ASN1_VALUE *param_1,uchar **param_2)

{
  ASN1_item_i2d(param_1,param_2,(ASN1_ITEM *)GOST_CLIENT_KEY_EXCHANGE_PARAMS_it);
  return;
}



/* FUNCTION GOST_CLIENT_KEY_EXCHANGE_PARAMS_new @ 0001b4b8 */

void GOST_CLIENT_KEY_EXCHANGE_PARAMS_new(void)

{
  ASN1_item_new((ASN1_ITEM *)GOST_CLIENT_KEY_EXCHANGE_PARAMS_it);
  return;
}



/* FUNCTION GOST_CLIENT_KEY_EXCHANGE_PARAMS_free @ 0001b4d4 */

void GOST_CLIENT_KEY_EXCHANGE_PARAMS_free(ASN1_VALUE *param_1)

{
  ASN1_item_free(param_1,(ASN1_ITEM *)GOST_CLIENT_KEY_EXCHANGE_PARAMS_it);
  return;
}



/* FUNCTION FUN_0001b50c @ 0001b50c */

undefined4 FUN_0001b50c(int *param_1,ASN1_TYPE *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  ASN1_OBJECT *pAVar3;
  uchar *data;
  ASN1_OCTET_STRING *str;
  int *piVar4;
  uchar *local_1c;
  
  piVar4 = (int *)param_1[0x18];
  local_1c = (uchar *)0x0;
  puVar1 = (undefined4 *)GOST_CIPHER_PARAMS_new();
  if (puVar1 == (undefined4 *)0x0) {
    ERR_GOST_error(0x6d,0x76,"gost_crypt.c",0x1b4);
    return 0;
  }
  iVar2 = ASN1_OCTET_STRING_set
                    ((ASN1_OCTET_STRING *)*puVar1,(uchar *)(param_1 + 8),*(int *)(*param_1 + 0xc));
  if (iVar2 == 0) {
    GOST_CIPHER_PARAMS_free(puVar1);
    ERR_GOST_error(0x6d,0x76,"gost_crypt.c",0x1b9);
    return 0;
  }
  ASN1_OBJECT_free((ASN1_OBJECT *)puVar1[1]);
  pAVar3 = OBJ_nid2obj(*piVar4);
  puVar1[1] = pAVar3;
  iVar2 = i2d_GOST_CIPHER_PARAMS(puVar1,0);
  data = CRYPTO_malloc(iVar2,"gost_crypt.c",0x1c0);
  local_1c = data;
  if (data == (uchar *)0x0) {
    GOST_CIPHER_PARAMS_free(puVar1);
    ERR_GOST_error(0x6d,0x76,"gost_crypt.c",0x1c3);
  }
  else {
    i2d_GOST_CIPHER_PARAMS(puVar1,&local_1c);
    GOST_CIPHER_PARAMS_free(puVar1);
    str = ASN1_OCTET_STRING_new();
    if ((str != (ASN1_OCTET_STRING *)0x0) &&
       (iVar2 = ASN1_OCTET_STRING_set(str,data,iVar2), iVar2 != 0)) {
      CRYPTO_free(data);
      ASN1_TYPE_set(param_2,0x10,str);
      return 1;
    }
    CRYPTO_free(data);
    ERR_GOST_error(0x6d,0x76,"gost_crypt.c",0x1cd);
  }
  return 0;
}



/* FUNCTION FUN_0001b6c8 @ 0001b6c8 */

void FUN_0001b6c8(int param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint local_28;
  uint local_24;
  
  if (*(int *)(param_1 + 8) == 0) {
    iVar2 = *(int *)(param_1 + 4);
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 == 0x400) {
      cryptopro_key_meshing(param_1 + 0xc);
      iVar2 = *(int *)(param_1 + 4);
    }
  }
  if (iVar2 == 0) {
    gostcrypt(param_1 + 0xc,param_2,&local_28);
  }
  else {
    local_28 = *param_2;
    local_24 = param_2[1];
  }
  uVar1 = (local_24 >> 0x10 & 0xff) << 0x10 | (local_24 >> 8 & 0xff) << 8 | local_24 & 0xff |
          local_24 & 0xff000000;
  local_24 = uVar1 + 0x1010104;
  if (local_24 < uVar1) {
    local_24 = uVar1 + 0x1010105;
  }
  local_28 = ((local_28 >> 0x10 & 0xff) << 0x10 | (local_28 >> 8 & 0xff) << 8 | local_28 & 0xff |
             local_28 & 0xff000000) + 0x1010101;
  *param_2 = local_28;
  param_2[1] = local_24;
  gostcrypt(param_1 + 0xc,&local_28,param_3);
  *(uint *)(param_1 + 4) = (*(uint *)(param_1 + 4) & 0x3ff) + 8;
  return;
}



/* FUNCTION FUN_0001b814 @ 0001b814 */

undefined4 FUN_0001b814(int param_1,uint *param_2,uint *param_3,byte *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  uint *puVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  
  uVar3 = *(uint *)(param_1 + 0x50);
  if (uVar3 == 0) {
    pbVar9 = (byte *)0x8;
    pbVar6 = (byte *)0x0;
  }
  else {
    pbVar6 = (byte *)0x0;
    if (uVar3 < 8 && param_4 != (byte *)0x0) {
      pbVar6 = (byte *)0x0;
      puVar5 = param_3;
      puVar7 = param_2;
      do {
        iVar4 = param_1 + uVar3;
        uVar3 = uVar3 + 1;
        pbVar6 = pbVar6 + 1;
        param_3 = (uint *)((int)puVar5 + 1);
        param_2 = (uint *)((int)puVar7 + 1);
        *(byte *)puVar7 = (byte)*puVar5 ^ *(byte *)(iVar4 + 0x30);
        puVar5 = param_3;
        puVar7 = param_2;
      } while (pbVar6 < param_4 && uVar3 < 8);
    }
    if (uVar3 != 8) {
      *(uint *)(param_1 + 0x50) = uVar3;
      return 1;
    }
    pbVar9 = pbVar6 + 8;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (pbVar9 < param_4) {
    iVar4 = (int)pbVar9 - (int)param_2;
    iVar8 = (int)pbVar9 - (int)param_3;
    puVar5 = param_2;
    puVar7 = param_3;
    do {
      pbVar6 = (byte *)((int)puVar5 + iVar4);
      FUN_0001b6c8(*(undefined4 *)(param_1 + 0x60),param_1 + 0x20,param_1 + 0x30);
      param_3 = puVar7 + 2;
      param_2 = puVar5 + 2;
      *(byte *)puVar5 = (byte)*puVar7 ^ *(byte *)(param_1 + 0x30);
      *(byte *)((int)puVar5 + 1) = *(byte *)((int)puVar7 + 1) ^ *(byte *)(param_1 + 0x31);
      *(byte *)((int)puVar5 + 2) = *(byte *)((int)puVar7 + 2) ^ *(byte *)(param_1 + 0x32);
      *(byte *)((int)puVar5 + 3) = *(byte *)((int)puVar7 + 3) ^ *(byte *)(param_1 + 0x33);
      *(byte *)(puVar5 + 1) = (byte)puVar7[1] ^ *(byte *)(param_1 + 0x34);
      *(byte *)((int)puVar5 + 5) = *(byte *)((int)puVar7 + 5) ^ *(byte *)(param_1 + 0x35);
      *(byte *)((int)puVar5 + 6) = *(byte *)((int)puVar7 + 6) ^ *(byte *)(param_1 + 0x36);
      *(byte *)((int)puVar5 + 7) = *(byte *)((int)puVar7 + 7) ^ *(byte *)(param_1 + 0x37);
      puVar5 = param_2;
      puVar7 = param_3;
    } while ((byte *)((int)param_3 + iVar8) < param_4);
  }
  if (param_4 <= pbVar6) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    return 1;
  }
  puVar7 = (uint *)(param_1 + 0x30);
  FUN_0001b6c8(*(undefined4 *)(param_1 + 0x60),param_1 + 0x20,puVar7);
  puVar5 = param_2 + 1;
  bVar12 = param_2 <= (uint *)(param_1 + 0x34);
  bVar10 = (uint *)(param_1 + 0x34) == param_2;
  if (bVar12 && !bVar10) {
    bVar12 = puVar7 <= puVar5;
    bVar10 = puVar5 == puVar7;
  }
  bVar13 = param_2 <= param_3 + 1;
  bVar11 = param_3 + 1 == param_2;
  if (bVar13 && !bVar11) {
    bVar13 = param_3 <= puVar5;
    bVar11 = puVar5 == param_3;
  }
  uVar3 = (int)param_4 - (int)pbVar6;
  if ((((uint)param_2 | (uint)param_3) & 3) != 0 ||
      (uVar3 < 7 || (bVar13 && !bVar11 || bVar12 && !bVar10))) {
    iVar4 = -(int)pbVar6;
    pbVar9 = (byte *)(param_1 + 0x2f);
    do {
      pbVar9 = pbVar9 + 1;
      pbVar6[(int)param_2 + iVar4] = pbVar6[(int)param_3 + iVar4] ^ *pbVar9;
      pbVar6 = pbVar6 + 1;
    } while (pbVar6 != param_4);
  }
  else {
    uVar2 = uVar3 >> 2;
    uVar1 = uVar2 * 4;
    if (uVar2 != 0) {
      *param_2 = *param_3 ^ *(uint *)(param_1 + 0x30);
      if ((((1 < uVar2) && (param_2[1] = *(uint *)(param_1 + 0x34) ^ param_3[1], 2 < uVar2)) &&
          (param_2[2] = *(uint *)(param_1 + 0x38) ^ param_3[2], 3 < uVar2)) &&
         (((param_2[3] = *(uint *)(param_1 + 0x3c) ^ param_3[3], 4 < uVar2 &&
           (param_2[4] = *(uint *)(param_1 + 0x40) ^ param_3[4], 5 < uVar2)) &&
          ((param_2[5] = *(uint *)(param_1 + 0x44) ^ param_3[5], 6 < uVar2 &&
           (param_2[6] = *(uint *)(param_1 + 0x48) ^ param_3[6], 7 < uVar2)))))) {
        param_2[7] = *(uint *)(param_1 + 0x4c) ^ param_3[7];
      }
      pbVar6 = pbVar6 + uVar1;
      if (uVar3 == uVar1) goto LAB_0001bb28;
    }
    iVar4 = uVar1 + 1;
    *(byte *)(param_2 + uVar2) = (byte)param_3[uVar2] ^ *(byte *)(param_1 + uVar1 + 0x30);
    if (pbVar6 + 1 < param_4) {
      iVar8 = uVar1 + 2;
      *(byte *)((int)param_2 + iVar4) =
           *(byte *)((int)param_3 + iVar4) ^ *(byte *)(param_1 + iVar4 + 0x30);
      if (pbVar6 + 2 < param_4) {
        *(byte *)((int)param_2 + iVar8) =
             *(byte *)((int)param_3 + iVar8) ^ *(byte *)(param_1 + iVar8 + 0x30);
      }
    }
  }
LAB_0001bb28:
  *(uint *)(param_1 + 0x50) = uVar3;
  return 1;
}



/* FUNCTION FUN_0001bb78 @ 0001bb78 */

undefined4 FUN_0001bb78(EVP_CIPHER_CTX *param_1,int param_2,void *param_3)

{
  size_t sVar1;
  void *pvVar2;
  
  pvVar2 = param_1->cipher_data;
  gost_init((int)pvVar2 + 0xc,Gost28147_CryptoProParamSetA);
  *(undefined4 *)((int)pvVar2 + 4) = 0;
  *(undefined4 *)((int)pvVar2 + 8) = 1;
  if (param_2 != 0) {
    gost_key((int)pvVar2 + 0xc,param_2);
  }
  if (param_3 != (void *)0x0) {
    sVar1 = EVP_CIPHER_CTX_iv_length(param_1);
    memcpy(param_1->oiv,param_3,sVar1);
  }
  sVar1 = EVP_CIPHER_CTX_iv_length(param_1);
  memcpy(param_1->iv,param_1->oiv,sVar1);
  return 1;
}



/* FUNCTION get_encryption_params @ 0001c6e8 */

undefined1 *
get_encryption_params(ASN1_OBJECT *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  char *s;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  if (param_1 == (ASN1_OBJECT *)0x0) {
    s = (char *)get_gost_engine_param();
    if ((s == (char *)0x0) || (*s == '\0')) {
      return gost_cipher_list + 0xc;
    }
    iVar2 = OBJ_txt2nid(s);
    if (iVar2 == 0) {
      ERR_GOST_error(0x67,0x6b,"gost_crypt.c",0x97,param_4);
      return (undefined1 *)0x0;
    }
  }
  else {
    iVar2 = OBJ_obj2nid(param_1);
  }
  if (gost_cipher_list._4_4_ != 0) {
    puVar4 = gost_cipher_list;
    if (gost_cipher_list._0_4_ == iVar2) {
      return gost_cipher_list;
    }
    while (puVar3 = puVar4 + 0xc, *(int *)(puVar4 + 0x10) != 0) {
      piVar1 = (int *)(puVar4 + 0xc);
      puVar4 = puVar3;
      if (*piVar1 == iVar2) {
        return puVar3;
      }
    }
  }
  ERR_GOST_error(0x67,0x6a,"gost_crypt.c",0xa0,param_4);
  return (undefined1 *)0x0;
}



/* FUNCTION FUN_0001c7d8 @ 0001c7d8 */

undefined4 FUN_0001c7d8(EVP_CIPHER_CTX *param_1,int param_2,void *param_3)

{
  size_t sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  puVar5 = param_1->cipher_data;
  if (param_1->app_data == (void *)0x0) {
    puVar2 = (undefined4 *)get_encryption_params(0);
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    uVar6 = *puVar2;
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
    puVar5[1] = 0;
    *puVar5 = uVar6;
    puVar5[2] = uVar4;
    gost_init(puVar5 + 3,uVar3);
    param_1->app_data = param_1->cipher_data;
  }
  if (param_2 != 0) {
    gost_key(puVar5 + 3,param_2);
  }
  if (param_3 != (void *)0x0) {
    sVar1 = EVP_CIPHER_CTX_iv_length(param_1);
    memcpy(param_1->oiv,param_3,sVar1);
  }
  sVar1 = EVP_CIPHER_CTX_iv_length(param_1);
  memcpy(param_1->iv,param_1->oiv,sVar1);
  return 1;
}



/* FUNCTION FUN_0001c890 @ 0001c890 */

undefined4 FUN_0001c890(int *param_1,ASN1_TYPE *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  size_t __n;
  undefined4 uVar6;
  uchar *local_1c [2];
  
  puVar5 = (undefined4 *)param_1[0x18];
  iVar1 = ASN1_TYPE_get(param_2);
  if (iVar1 != 0x10) {
    return 0xffffffff;
  }
  local_1c[0] = ((param_2->value).asn1_string)->data;
  piVar2 = (int *)d2i_GOST_CIPHER_PARAMS(0,local_1c,((param_2->value).asn1_string)->length);
  __n = *(size_t *)(*param_1 + 0xc);
  if (__n == *(size_t *)*piVar2) {
    iVar1 = OBJ_obj2nid((ASN1_OBJECT *)piVar2[1]);
    if (iVar1 != 0) {
      OBJ_nid2obj(iVar1);
    }
    puVar3 = (undefined4 *)get_encryption_params();
    if (puVar3 == (undefined4 *)0x0) {
      GOST_CIPHER_PARAMS_free(piVar2);
      return 0xffffffff;
    }
    uVar6 = puVar3[2];
    uVar4 = puVar3[1];
    *puVar5 = *puVar3;
    puVar5[1] = 0;
    puVar5[2] = uVar6;
    gost_init(puVar5 + 3,uVar4);
    memcpy(param_1 + 4,*(void **)(*piVar2 + 8),__n);
    GOST_CIPHER_PARAMS_free(piVar2);
    uVar4 = 1;
  }
  else {
    GOST_CIPHER_PARAMS_free();
    ERR_GOST_error(0x6c,0x6e,"gost_crypt.c",0x1ea);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}



/* FUNCTION gost_param_free @ 0001c998 */

void gost_param_free(void)

{
  if (DAT_0002bf1c == (void *)0x0) {
    return;
  }
  CRYPTO_free(DAT_0002bf1c);
  DAT_0002bf1c = (void *)0x0;
  return;
}



/* FUNCTION get_gost_engine_param @ 0001c9c4 */

char * get_gost_engine_param(int param_1)

{
  char *str;
  
  if (param_1 == 0) {
    if (DAT_0002bf1c != (char *)0x0) {
      return DAT_0002bf1c;
    }
    str = getenv("CRYPT_PARAMS");
    if (str != (char *)0x0) {
      DAT_0002bf1c = BUF_strdup(str);
      return DAT_0002bf1c;
    }
  }
  return (char *)0x0;
}



/* FUNCTION gost_set_default_param @ 0001ca18 */

undefined4 gost_set_default_param(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 != 0) {
    return 0;
  }
  pcVar1 = getenv("CRYPT_PARAMS");
  if (pcVar1 != (char *)0x0) {
    param_2 = pcVar1;
  }
  if (DAT_0002bf1c != (void *)0x0) {
    CRYPTO_free(DAT_0002bf1c);
  }
  DAT_0002bf1c = BUF_strdup(param_2);
  return 1;
}



/* FUNCTION gost_control_func @ 0001ca90 */

undefined4 gost_control_func(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 200) {
    uVar1 = gost_set_default_param(0,param_4);
    return uVar1;
  }
  return 0xffffffff;
}



/* FUNCTION FUN_0001cd08 @ 0001cd08 */

undefined4 FUN_0001cd08(void)

{
  gost_param_free();
  DAT_0002bf20 = 0;
  DAT_0002bf24 = 0;
  DAT_0002bf28 = 0;
  DAT_0002bf2c = 0;
  DAT_0002bf30 = 0;
  DAT_0002bf34 = 0;
  return 1;
}



/* FUNCTION bind_engine @ 0001cd40 */

undefined4 bind_engine(ENGINE *param_1,char *param_2,undefined4 *param_3)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = ENGINE_get_static_state();
  if ((void *)*param_3 != pvVar1) {
    iVar2 = CRYPTO_set_mem_functions((m *)param_3[3],(r *)param_3[4],(f *)param_3[5]);
    if (iVar2 == 0) {
      return 0;
    }
    CRYPTO_set_locking_callback((func *)param_3[6]);
    CRYPTO_set_add_lock_callback((func *)param_3[7]);
    CRYPTO_set_dynlock_create_callback((dyn_create_function *)param_3[8]);
    CRYPTO_set_dynlock_lock_callback((dyn_lock_function *)param_3[9]);
    CRYPTO_set_dynlock_destroy_callback((dyn_destroy_function *)param_3[10]);
    iVar2 = CRYPTO_set_ex_data_implementation((CRYPTO_EX_DATA_IMPL *)param_3[2]);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = ERR_set_implementation((ERR_FNS *)param_3[1]);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if ((param_2 == (char *)0x0) || (iVar2 = strcmp(param_2,"gost"), iVar2 == 0)) {
    if (DAT_0002bf2c != 0) {
      puts("GOST engine already loaded");
      return 0;
    }
    iVar2 = ENGINE_set_id(param_1,"gost");
    if (iVar2 == 0) {
      puts("ENGINE_set_id failed");
    }
    else {
      iVar2 = ENGINE_set_name(param_1,"Reference implementation of GOST engine");
      if (iVar2 == 0) {
        puts("ENGINE_set_name failed");
      }
      else {
        iVar2 = ENGINE_set_digests(param_1,(ENGINE_DIGESTS_PTR)&LAB_0001cabc);
        if (iVar2 == 0) {
          puts("ENGINE_set_digests failed");
        }
        else {
          iVar2 = ENGINE_set_ciphers(param_1,(ENGINE_CIPHERS_PTR)&LAB_0001cb3c);
          if (iVar2 == 0) {
            puts("ENGINE_set_ciphers failed");
          }
          else {
            iVar2 = ENGINE_set_pkey_meths(param_1,(ENGINE_PKEY_METHS_PTR)&LAB_0001cbc0);
            if (iVar2 == 0) {
              puts("ENGINE_set_pkey_meths failed");
            }
            else {
              iVar2 = ENGINE_set_pkey_asn1_meths(param_1,(ENGINE_PKEY_ASN1_METHS_PTR)&LAB_0001cc64);
              if (iVar2 == 0) {
                puts("ENGINE_set_pkey_asn1_meths failed");
              }
              else {
                iVar2 = ENGINE_set_cmd_defns(param_1,(ENGINE_CMD_DEFN *)gost_cmds);
                if (iVar2 == 0) {
                  fwrite("ENGINE_set_cmd_defns failed\n",1,0x1c,stderr);
                }
                else {
                  iVar2 = ENGINE_set_ctrl_function(param_1,gost_control_func);
                  if (iVar2 == 0) {
                    fwrite("ENGINE_set_ctrl_func failed\n",1,0x1c,stderr);
                  }
                  else {
                    iVar2 = ENGINE_set_destroy_function(param_1,FUN_0001cd08);
                    if (((((iVar2 != 0) &&
                          (iVar2 = ENGINE_set_init_function
                                             (param_1,(ENGINE_GEN_INT_FUNC_PTR)&LAB_0001caac),
                          iVar2 != 0)) &&
                         (iVar2 = ENGINE_set_finish_function
                                            (param_1,(ENGINE_GEN_INT_FUNC_PTR)&LAB_0001cab4),
                         iVar2 != 0)) &&
                        (((iVar2 = register_ameth_gost(0x32c,&DAT_0002bf2c,"GOST94",
                                                       "GOST R 34.10-94"), iVar2 != 0 &&
                          (iVar2 = register_ameth_gost(0x32b,&DAT_0002bf30,"GOST2001",
                                                       "GOST R 34.10-2001"), iVar2 != 0)) &&
                         ((iVar2 = register_ameth_gost(0x32f,&DAT_0002bf34,"GOST-MAC",
                                                       "GOST 28147-89 MAC"), iVar2 != 0 &&
                          ((iVar2 = register_pmeth_gost(0x32c,&DAT_0002bf20,0), iVar2 != 0 &&
                           (iVar2 = register_pmeth_gost(0x32b,&DAT_0002bf24,0), iVar2 != 0))))))))
                       && ((iVar2 = register_pmeth_gost(0x32f,&DAT_0002bf28,0), iVar2 != 0 &&
                           (((((iVar2 = ENGINE_register_ciphers(param_1), iVar2 != 0 &&
                               (iVar2 = ENGINE_register_digests(param_1), iVar2 != 0)) &&
                              (iVar2 = ENGINE_register_pkey_meths(param_1), iVar2 != 0)) &&
                             ((iVar2 = EVP_add_cipher((EVP_CIPHER *)cipher_gost), iVar2 != 0 &&
                              (iVar2 = EVP_add_cipher((EVP_CIPHER *)cipher_gost_cpacnt), iVar2 != 0)
                              ))) && ((iVar2 = EVP_add_digest((EVP_MD *)digest_gost), iVar2 != 0 &&
                                      (iVar2 = EVP_add_digest((EVP_MD *)imit_gost_cpa), iVar2 != 0))
                                     )))))) {
                      ERR_load_GOST_strings();
                      return 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}



/* FUNCTION v_check @ 0001d198 */

undefined4 v_check(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x20000) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x20000;
  }
  return uVar1;
}



/* FUNCTION FUN_0001d1a8 @ 0001d1a8 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0001d1a8(undefined4 param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  void *__src;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  int local_f0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint local_98;
  uint uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_69;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  if ((((uint)param_2 | (uint)param_3) & 3) == 0) {
    local_c8 = *param_2 ^ *param_3;
    local_c4 = param_2[1] ^ param_3[1];
    local_c0 = param_2[2] ^ param_3[2];
    local_bc = param_2[3] ^ param_3[3];
    local_b8 = param_2[4] ^ param_3[4];
    local_b4 = param_2[5] ^ param_3[5];
    local_b0 = param_2[6] ^ param_3[6];
    local_ac = param_2[7] ^ param_3[7];
  }
  else {
    iVar9 = 0;
    do {
      *(byte *)((int)&local_c8 + iVar9) =
           *(byte *)((int)param_2 + iVar9) ^ *(byte *)((int)param_3 + iVar9);
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x20);
  }
  local_80 = local_c8._2_1_;
  local_84 = local_c8._1_1_;
  local_7c = local_c8._3_1_;
  local_78 = (undefined1)local_c4;
  local_74 = local_c4._1_1_;
  local_70 = local_c4._2_1_;
  local_6c = local_c4._3_1_;
  local_77 = (undefined1)local_bc;
  local_73 = local_bc._1_1_;
  local_6f = local_bc._2_1_;
  local_6b = local_bc._3_1_;
  local_86 = (undefined1)local_b8;
  local_7f = local_c0._2_1_;
  local_82 = local_b8._1_1_;
  local_7e = local_b8._2_1_;
  local_7a = local_b8._3_1_;
  local_76 = (undefined1)local_b4;
  local_72 = local_b4._1_1_;
  local_83 = local_c0._1_1_;
  local_7b = local_c0._3_1_;
  local_6e = local_b4._2_1_;
  local_6a = local_b4._3_1_;
  local_85 = (undefined1)local_b0;
  local_81 = local_b0._1_1_;
  local_7d = local_b0._2_1_;
  local_79 = local_b0._3_1_;
  local_75 = (undefined1)local_ac;
  local_71 = local_ac._1_1_;
  __src = (void *)((int)&local_a8 + 2);
  local_6d = local_ac._2_1_;
  local_69 = local_ac._3_1_;
  local_88 = (undefined1)local_c8;
  local_87 = (undefined1)local_c0;
  gost_enc_with_key(param_1,&local_88,param_2,&local_a8);
  local_68 = param_2[2];
  local_f0 = 0xc;
  local_64 = param_2[3];
  local_60 = param_2[4];
  local_5c = param_2[5];
  local_58 = param_2[6];
  local_54 = param_2[7];
  local_50 = local_68 ^ *param_2;
  uVar5 = param_3[2];
  local_4c = param_2[1] ^ local_64;
  uVar7 = param_3[3];
  local_40 = param_3[4];
  local_3c = param_3[5];
  local_38 = param_3[6];
  local_34 = param_3[7];
  local_30 = *param_3 ^ uVar5;
  local_2c = uVar7 ^ param_3[1];
  local_48 = uVar5;
  local_44 = uVar7;
  memmove(&local_48,&local_40,0x18);
  local_2c = local_44 ^ uVar7;
  local_c4 = local_44 ^ local_64;
  local_30 = local_48 ^ uVar5;
  local_c8 = local_48 ^ local_68;
  local_ac = local_2c ^ local_4c;
  local_84 = (undefined1)(local_c8 >> 8);
  local_b0 = local_30 ^ local_50;
  local_c0 = local_40 ^ local_60;
  local_80 = (undefined1)(local_c8 >> 0x10);
  local_bc = local_3c ^ local_5c;
  local_88 = (undefined1)local_c8;
  local_7c = (undefined1)(local_c8 >> 0x18);
  local_74 = (undefined1)(local_c4 >> 8);
  local_70 = (undefined1)(local_c4 >> 0x10);
  local_b8 = local_58 ^ local_38;
  local_b4 = local_34 ^ local_54;
  local_78 = (undefined1)local_c4;
  local_6c = (undefined1)(local_c4 >> 0x18);
  local_81 = (undefined1)(local_b0 >> 8);
  local_85 = (undefined1)local_b0;
  local_75 = (undefined1)local_ac;
  local_87 = (undefined1)local_c0;
  local_7d = (undefined1)(local_b0 >> 0x10);
  local_79 = (undefined1)(local_b0 >> 0x18);
  local_6d = (undefined1)(local_ac >> 0x10);
  local_71 = (undefined1)(local_ac >> 8);
  local_7f = (undefined1)(local_c0 >> 0x10);
  local_69 = (undefined1)(local_ac >> 0x18);
  local_83 = (undefined1)(local_c0 >> 8);
  local_77 = (undefined1)local_bc;
  local_86 = (undefined1)local_b8;
  local_76 = (undefined1)local_b4;
  local_7b = (undefined1)(local_c0 >> 0x18);
  local_73 = (undefined1)(local_bc >> 8);
  local_6f = (undefined1)(local_bc >> 0x10);
  local_6b = (undefined1)(local_bc >> 0x18);
  local_82 = (undefined1)(local_b8 >> 8);
  local_7e = (undefined1)(local_b8 >> 0x10);
  local_72 = (undefined1)(local_b4 >> 8);
  local_7a = (undefined1)(local_b8 >> 0x18);
  local_6e = (undefined1)(local_b4 >> 0x10);
  local_6a = (undefined1)(local_b4 >> 0x18);
  gost_enc_with_key(param_1,&local_88,param_2 + 2,&uStack_a0);
  uVar8 = local_64;
  uVar5 = local_68;
  memmove(&local_68,&local_60,0x18);
  uVar3 = local_44;
  uVar2 = local_48;
  uVar1 = local_64;
  uVar7 = local_68;
  uVar8 = local_64 ^ uVar8;
  local_4c._2_2_ = (undefined2)(uVar8 >> 0x10);
  local_4c._0_1_ = (byte)uVar8;
  bVar10 = (byte)local_4c;
  local_4c._0_2_ = CONCAT11(~(byte)(uVar8 >> 8),(byte)local_4c);
  local_4c = CONCAT13(~(byte)(uVar8 >> 0x18),(undefined3)local_4c);
  bVar4 = ~(byte)local_54;
  local_4c = CONCAT31(local_4c._1_3_,~bVar10);
  bVar12 = ~local_58._1_1_;
  bVar10 = ~local_5c._2_1_;
  local_50 = CONCAT31((int3)((local_68 ^ uVar5) >> 8),~(byte)(local_68 ^ uVar5));
  local_54 = CONCAT13(~local_54._3_1_,(undefined3)local_54);
  bVar6 = ~(byte)local_5c;
  local_54 = CONCAT31(local_54._1_3_,bVar4);
  bVar4 = ~local_60._2_1_;
  bVar11 = ~(byte)local_60;
  local_58 = CONCAT22(CONCAT11(local_58._3_1_,~local_58._2_1_),CONCAT11(bVar12,(undefined1)local_58)
                     );
  local_5c._0_3_ = CONCAT12(bVar10,(undefined2)local_5c);
  bVar12 = ~local_64._1_1_;
  bVar10 = local_68._1_1_;
  local_60._0_3_ = CONCAT12(bVar4,(undefined2)local_60);
  local_60 = CONCAT31(local_60._1_3_,bVar11);
  local_68 = CONCAT13(~local_68._3_1_,(undefined3)local_68);
  local_5c = CONCAT31(local_5c._1_3_,bVar6);
  local_64 = CONCAT13(~local_64._3_1_,(undefined3)local_64);
  local_64._0_2_ = CONCAT11(bVar12,(char)uVar1);
  local_68._0_2_ = CONCAT11(~bVar10,(char)uVar7);
  memmove(&local_48,&local_40,0x18);
  uVar7 = local_44;
  uVar5 = local_48;
  local_30 = local_48 ^ uVar2;
  local_2c = local_44 ^ uVar3;
  memmove(&local_48,&local_40,0x18);
  local_30 = local_48 ^ uVar5;
  local_c8 = local_68 ^ local_48;
  local_b0 = local_30 ^ local_50;
  local_c0 = local_40 ^ local_60;
  local_2c = local_44 ^ uVar7;
  local_c4 = local_44 ^ local_64;
  local_84 = (undefined1)(local_c8 >> 8);
  local_bc = local_5c ^ local_3c;
  local_80 = (undefined1)(local_c8 >> 0x10);
  local_b8 = local_38 ^ local_58;
  local_ac = local_2c ^ local_4c;
  local_b4 = local_54 ^ local_34;
  local_88 = (undefined1)local_c8;
  local_7c = (undefined1)(local_c8 >> 0x18);
  local_74 = (undefined1)(local_c4 >> 8);
  local_78 = (undefined1)local_c4;
  local_70 = (undefined1)(local_c4 >> 0x10);
  local_6c = (undefined1)(local_c4 >> 0x18);
  local_81 = (undefined1)(local_b0 >> 8);
  local_85 = (undefined1)local_b0;
  local_75 = (undefined1)local_ac;
  local_87 = (undefined1)local_c0;
  local_77 = (undefined1)local_bc;
  local_7d = (undefined1)(local_b0 >> 0x10);
  local_79 = (undefined1)(local_b0 >> 0x18);
  local_71 = (undefined1)(local_ac >> 8);
  local_6d = (undefined1)(local_ac >> 0x10);
  local_7f = (undefined1)(local_c0 >> 0x10);
  local_69 = (undefined1)(local_ac >> 0x18);
  local_83 = (undefined1)(local_c0 >> 8);
  local_6f = (undefined1)(local_bc >> 0x10);
  local_7b = (undefined1)(local_c0 >> 0x18);
  local_73 = (undefined1)(local_bc >> 8);
  local_86 = (undefined1)local_b8;
  local_76 = (undefined1)local_b4;
  local_6b = (undefined1)(local_bc >> 0x18);
  local_82 = (undefined1)(local_b8 >> 8);
  local_7e = (undefined1)(local_b8 >> 0x10);
  local_7a = (undefined1)(local_b8 >> 0x18);
  local_72 = (undefined1)(local_b4 >> 8);
  local_6e = (undefined1)(local_b4 >> 0x10);
  local_6a = (undefined1)(local_b4 >> 0x18);
  gost_enc_with_key(param_1,&local_88,param_2 + 4,&local_98);
  uVar7 = local_64;
  uVar5 = local_68;
  memmove(&local_68,&local_60,0x18);
  uVar1 = local_44;
  uVar8 = local_48;
  local_50 = local_68 ^ uVar5;
  local_4c = local_64 ^ uVar7;
  memmove(&local_48,&local_40,0x18);
  uVar7 = local_44;
  uVar5 = local_48;
  local_30 = local_48 ^ uVar8;
  local_2c = local_44 ^ uVar1;
  memmove(&local_48,&local_40,0x18);
  local_30 = local_48 ^ uVar5;
  local_2c = local_44 ^ uVar7;
  local_c8 = local_48 ^ local_68;
  local_ac = local_2c ^ local_4c;
  local_b0 = local_50 ^ local_30;
  local_c0 = local_40 ^ local_60;
  local_c4 = local_44 ^ local_64;
  local_84 = (undefined1)(local_c8 >> 8);
  local_bc = local_5c ^ local_3c;
  local_b8 = local_58 ^ local_38;
  local_b4 = local_34 ^ local_54;
  local_70 = (undefined1)(local_c4 >> 0x10);
  local_88 = (undefined1)local_c8;
  local_80 = (undefined1)(local_c8 >> 0x10);
  local_7c = (undefined1)(local_c8 >> 0x18);
  local_74 = (undefined1)(local_c4 >> 8);
  local_71 = (undefined1)(local_ac >> 8);
  local_7d = (undefined1)(local_b0 >> 0x10);
  local_79 = (undefined1)(local_b0 >> 0x18);
  local_6d = (undefined1)(local_ac >> 0x10);
  local_78 = (undefined1)local_c4;
  local_81 = (undefined1)(local_b0 >> 8);
  local_77 = (undefined1)local_bc;
  local_6c = (undefined1)(local_c4 >> 0x18);
  local_83 = (undefined1)(local_c0 >> 8);
  local_85 = (undefined1)local_b0;
  local_73 = (undefined1)(local_bc >> 8);
  local_86 = (undefined1)local_b8;
  local_75 = (undefined1)local_ac;
  local_87 = (undefined1)local_c0;
  local_76 = (undefined1)local_b4;
  local_7f = (undefined1)(local_c0 >> 0x10);
  local_69 = (undefined1)(local_ac >> 0x18);
  local_6f = (undefined1)(local_bc >> 0x10);
  local_82 = (undefined1)(local_b8 >> 8);
  local_7e = (undefined1)(local_b8 >> 0x10);
  local_7b = (undefined1)(local_c0 >> 0x18);
  local_72 = (undefined1)(local_b4 >> 8);
  local_6e = (undefined1)(local_b4 >> 0x10);
  local_6b = (undefined1)(local_bc >> 0x18);
  local_7a = (undefined1)(local_b8 >> 0x18);
  local_6a = (undefined1)(local_b4 >> 0x18);
  gost_enc_with_key(param_1,&local_88,param_2 + 6,&local_90);
  bVar10 = uStack_8c._2_1_;
  bVar4 = uStack_8c._3_1_;
  do {
    bVar4 = bVar4 ^ local_a8._3_1_ ^ local_a8._1_1_ ^ local_a4._1_1_ ^ local_a4._3_1_ ^
                    local_90._1_1_;
    bVar10 = bVar10 ^ local_a8._2_1_ ^ (byte)local_a8 ^ (byte)local_a4 ^ local_a4._2_1_ ^
                      (byte)local_90;
    memmove(&local_a8,__src,0x1e);
    local_f0 = local_f0 + -1;
    uStack_8c._0_3_ = CONCAT12(bVar10,(undefined2)uStack_8c);
    uStack_8c = CONCAT13(bVar4,(undefined3)uStack_8c);
  } while (local_f0 != 0);
  iVar9 = 0;
  do {
    *(byte *)((int)&local_a8 + iVar9) =
         *(byte *)((int)&local_a8 + iVar9) ^ *(byte *)((int)param_3 + iVar9);
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0x20);
  bVar10 = local_a8._3_1_ ^ local_a8._1_1_ ^ local_a4._1_1_ ^ local_a4._3_1_ ^ local_90._1_1_ ^
           uStack_8c._3_1_;
  bVar4 = local_a8._2_1_ ^ (byte)local_a8 ^ (byte)local_a4 ^ local_a4._2_1_ ^ (byte)local_90 ^
          uStack_8c._2_1_;
  memmove(&local_a8,__src,0x1e);
  iVar9 = 0;
  uStack_8c._0_3_ = CONCAT12(bVar4,(undefined2)uStack_8c);
  uStack_8c = CONCAT13(bVar10,(undefined3)uStack_8c);
  do {
    *(byte *)((int)&local_a8 + iVar9) =
         *(byte *)((int)&local_a8 + iVar9) ^ *(byte *)((int)param_2 + iVar9);
    iVar9 = iVar9 + 1;
  } while (iVar9 != 0x20);
  iVar9 = 0x3d;
  bVar10 = uStack_8c._2_1_;
  bVar4 = uStack_8c._3_1_;
  do {
    bVar4 = bVar4 ^ local_a8._3_1_ ^ local_a8._1_1_ ^ local_a4._1_1_ ^ local_a4._3_1_ ^
                    local_90._1_1_;
    bVar10 = bVar10 ^ local_a8._2_1_ ^ (byte)local_a8 ^ (byte)local_a4 ^ local_a4._2_1_ ^
                      (byte)local_90;
    memmove(&local_a8,__src,0x1e);
    iVar9 = iVar9 + -1;
    uStack_8c._0_3_ = CONCAT12(bVar10,(undefined2)uStack_8c);
    uStack_8c = CONCAT13(bVar4,(undefined3)uStack_8c);
  } while (iVar9 != 0);
  *param_2 = local_a8;
  param_2[1] = local_a4;
  param_2[2] = uStack_a0;
  param_2[3] = uStack_9c;
  param_2[4] = local_98;
  param_2[5] = uStack_94;
  param_2[6] = local_90;
  param_2[7] = uStack_8c;
  return 1;
}



/* FUNCTION init_gost_hash_ctx @ 0001dd98 */

undefined4 init_gost_hash_ctx(void *param_1,undefined4 param_2)

{
  void *pvVar1;
  
  memset(param_1,0,0x70);
  pvVar1 = malloc(0x1020);
  *(void **)((int)param_1 + 8) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    return 0;
  }
  gost_init(pvVar1,param_2);
  return 1;
}



/* FUNCTION done_gost_hash_ctx @ 0001ddd8 */

void done_gost_hash_ctx(int param_1)

{
  free(*(void **)(param_1 + 8));
  return;
}



/* FUNCTION start_hash @ 0001dde0 */

undefined4 start_hash(undefined4 *param_1)

{
  if (param_1[2] == 0) {
    return 0;
  }
  memset(param_1 + 4,0,0x20);
  memset(param_1 + 0xc,0,0x20);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  return 1;
}



/* FUNCTION hash_block @ 0001de30 */

undefined4 hash_block(uint *param_1,void *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  void *local_2c;
  
  uVar2 = param_1[3];
  local_2c = param_2;
  if (uVar2 != 0) {
    uVar4 = 0x20 - uVar2;
    if (param_3 <= 0x20 - uVar2) {
      uVar4 = param_3;
    }
    memcpy((void *)((int)param_1 + uVar2 + 0x50),param_2,uVar4);
    uVar2 = param_1[3];
    param_1[3] = uVar4 + uVar2;
    if ((int)(uVar4 + uVar2) < 0x20) {
      return 1;
    }
    local_2c = (void *)((int)param_2 + uVar4);
    param_3 = param_3 - uVar4;
    FUN_0001d1a8(param_1[2],param_1 + 4,param_1 + 0x14);
    iVar1 = 0;
    iVar3 = 0;
    do {
      iVar1 = (uint)*(byte *)((int)param_1 + iVar3 + 0x30) +
              (uint)*(byte *)((int)(param_1 + 0x14) + iVar3) + iVar1;
      *(char *)((int)param_1 + iVar3 + 0x30) = (char)iVar1;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 >> 8;
    } while (iVar3 != 0x20);
    uVar2 = *param_1;
    param_1[3] = 0;
    *param_1 = uVar2 + 0x20;
    param_1[1] = param_1[1] + (uint)(0xffffffdf < uVar2);
  }
  if (0x1f < param_3) {
    pvVar5 = local_2c;
    uVar2 = param_3;
    do {
      FUN_0001d1a8(param_1[2],param_1 + 4,pvVar5);
      iVar1 = 0;
      iVar3 = 0;
      do {
        iVar1 = (uint)*(byte *)((int)param_1 + iVar3 + 0x30) + (uint)*(byte *)((int)pvVar5 + iVar3)
                + iVar1;
        *(char *)((int)param_1 + iVar3 + 0x30) = (char)iVar1;
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 >> 8;
      } while (iVar3 != 0x20);
      uVar4 = *param_1;
      uVar2 = uVar2 - 0x20;
      pvVar5 = (void *)((int)pvVar5 + 0x20);
      *param_1 = uVar4 + 0x20;
      param_1[1] = param_1[1] + (uint)(0xffffffdf < uVar4);
    } while (0x1f < uVar2);
    uVar2 = param_3 - 0x20;
    param_3 = param_3 & 0x1f;
    local_2c = (void *)((int)local_2c + (uVar2 & 0xffffffe0) + 0x20);
  }
  if (param_3 == 0) {
    return 1;
  }
  param_1[3] = param_3;
  memcpy(param_1 + 0x14,local_2c,param_3);
  return 1;
}



/* FUNCTION finish_hash @ 0001dfb0 */

undefined4 finish_hash(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint local_90;
  undefined4 local_8c;
  byte local_88 [32];
  uint local_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint local_48 [4];
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  local_68 = param_1[4];
  uStack_64 = param_1[5];
  uStack_60 = param_1[6];
  uStack_5c = param_1[7];
  local_58 = param_1[8];
  uStack_54 = param_1[9];
  uStack_50 = param_1[10];
  uStack_4c = param_1[0xb];
  local_90 = *param_1;
  local_8c = param_1[1];
  local_48[0] = param_1[0xc];
  local_48[1] = param_1[0xd];
  local_48[2] = param_1[0xe];
  local_48[3] = param_1[0xf];
  local_38 = param_1[0x10];
  uStack_34 = param_1[0x11];
  uStack_30 = param_1[0x12];
  uStack_2c = param_1[0x13];
  if (param_1[3] != 0) {
    local_88[0] = 0;
    local_88[1] = 0;
    local_88[2] = 0;
    local_88[3] = 0;
    local_88[4] = 0;
    local_88[5] = 0;
    local_88[6] = 0;
    local_88[7] = 0;
    local_88[8] = 0;
    local_88[9] = 0;
    local_88[10] = 0;
    local_88[0xb] = 0;
    local_88[0xc] = 0;
    local_88[0xd] = 0;
    local_88[0xe] = 0;
    local_88[0xf] = 0;
    local_88[0x10] = 0;
    local_88[0x11] = 0;
    local_88[0x12] = 0;
    local_88[0x13] = 0;
    local_88[0x14] = 0;
    local_88[0x15] = 0;
    local_88[0x16] = 0;
    local_88[0x17] = 0;
    local_88[0x18] = 0;
    local_88[0x19] = 0;
    local_88[0x1a] = 0;
    local_88[0x1b] = 0;
    local_88[0x1c] = 0;
    local_88[0x1d] = 0;
    local_88[0x1e] = 0;
    local_88[0x1f] = 0;
    memcpy(local_88,param_1 + 0x14,param_1[3]);
    FUN_0001d1a8(param_1[2],&local_68,local_88);
    iVar3 = 0;
    iVar5 = 0;
    do {
      iVar3 = (uint)*(byte *)((int)local_48 + iVar5) + (uint)local_88[iVar5] + iVar3;
      *(char *)((int)local_48 + iVar5) = (char)iVar3;
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 >> 8;
    } while (iVar5 != 0x20);
    uVar7 = param_1[3];
    bVar8 = CARRY4(local_90,uVar7);
    local_90 = local_90 + uVar7;
    local_8c = local_8c + ((int)uVar7 >> 0x1f) + (uint)bVar8;
  }
  local_88[0] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_88[3] = 0;
  local_88[4] = 0;
  local_88[5] = 0;
  local_88[6] = 0;
  local_88[7] = 0;
  uVar7 = local_8c << 3 | local_90 >> 0x1d;
  local_88[8] = 0;
  local_88[9] = 0;
  local_88[10] = 0;
  local_88[0xb] = 0;
  local_88[0xc] = 0;
  local_88[0xd] = 0;
  local_88[0xe] = 0;
  local_88[0xf] = 0;
  local_88[0x10] = 0;
  local_88[0x11] = 0;
  local_88[0x12] = 0;
  local_88[0x13] = 0;
  local_88[0x14] = 0;
  local_88[0x15] = 0;
  local_88[0x16] = 0;
  local_88[0x17] = 0;
  local_88[0x18] = 0;
  local_88[0x19] = 0;
  local_88[0x1a] = 0;
  local_88[0x1b] = 0;
  local_88[0x1c] = 0;
  local_88[0x1d] = 0;
  local_88[0x1e] = 0;
  local_88[0x1f] = 0;
  if ((int)(uint)(local_90 << 3 == 0) <= (int)uVar7) {
    puVar2 = (undefined1 *)((int)&local_8c + 3);
    uVar6 = local_90 << 3;
    do {
      uVar1 = (int)uVar7 >> 8;
      uVar4 = uVar6 >> 8 | uVar7 << 0x18;
      puVar2 = puVar2 + 1;
      *puVar2 = (char)uVar6;
      uVar6 = uVar4;
      uVar7 = uVar1;
    } while (uVar4 != 0 || uVar1 != 0);
  }
  FUN_0001d1a8(param_1[2],&local_68,local_88);
  FUN_0001d1a8(param_1[2],&local_68,local_48);
  *param_2 = local_68;
  param_2[1] = uStack_64;
  param_2[2] = uStack_60;
  param_2[3] = uStack_5c;
  param_2[4] = local_58;
  param_2[5] = uStack_54;
  param_2[6] = uStack_50;
  param_2[7] = uStack_4c;
  return 1;
}



/* FUNCTION keyDiversifyCryptoPro @ 0001e188 */

void keyDiversifyCryptoPro(undefined4 param_1,undefined4 *param_2,int param_3,byte *param_4)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  
  uVar9 = param_2[2];
  uVar1 = param_2[1];
  uVar3 = param_2[3];
  iVar8 = 0;
  *(undefined4 *)param_4 = *param_2;
  *(undefined4 *)(param_4 + 4) = uVar1;
  *(undefined4 *)(param_4 + 8) = uVar9;
  *(undefined4 *)(param_4 + 0xc) = uVar3;
  uVar1 = param_2[5];
  uVar9 = param_2[6];
  uVar3 = param_2[7];
  *(undefined4 *)(param_4 + 0x10) = param_2[4];
  *(undefined4 *)(param_4 + 0x14) = uVar1;
  *(undefined4 *)(param_4 + 0x18) = uVar9;
  *(undefined4 *)(param_4 + 0x1c) = uVar3;
  do {
    iVar6 = 0;
    bVar7 = 1;
    pbVar10 = param_4;
    iVar12 = 0;
    do {
      bVar2 = bVar7 & *(byte *)(param_3 + iVar8);
      pbVar11 = pbVar10 + 4;
      bVar7 = bVar7 << 1;
      uVar4 = (uint)pbVar10[2] << 0x10 | (uint)pbVar10[1] << 8 | (uint)*pbVar10 |
              (uint)pbVar10[3] << 0x18;
      iVar5 = uVar4 + iVar12;
      if (bVar2 != 0) {
        iVar5 = iVar12;
        iVar6 = uVar4 + iVar6;
      }
      pbVar10 = pbVar11;
      iVar12 = iVar5;
    } while (pbVar11 != param_4 + 0x20);
    local_30 = (undefined1)iVar6;
    iVar8 = iVar8 + 1;
    local_2c = (undefined1)iVar5;
    local_2f = (undefined1)((uint)iVar6 >> 8);
    local_2e = (undefined1)((uint)iVar6 >> 0x10);
    local_2d = (undefined1)((uint)iVar6 >> 0x18);
    local_2b = (undefined1)((uint)iVar5 >> 8);
    local_2a = (undefined1)((uint)iVar5 >> 0x10);
    local_29 = (undefined1)((uint)iVar5 >> 0x18);
    gost_key(param_1,param_4);
    gost_enc_cfb(param_1,&local_30,param_4,param_4,4);
  } while (iVar8 != 8);
  return;
}



/* FUNCTION keyWrapCryptoPro @ 0001e2bc */

undefined4
keyWrapCryptoPro(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                undefined4 *param_5)

{
  undefined4 uVar1;
  undefined1 auStack_38 [32];
  
  keyDiversifyCryptoPro();
  gost_key(param_1,auStack_38);
  uVar1 = param_3[1];
  *param_5 = *param_3;
  param_5[1] = uVar1;
  gost_enc(param_1,param_4,param_5 + 2,4);
  gost_mac_iv(param_1,0x20,param_3,param_4,0x20,param_5 + 10);
  return 1;
}



/* FUNCTION keyUnwrapCryptoPro @ 0001e33c */

int keyUnwrapCryptoPro(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [36];
  
  keyDiversifyCryptoPro();
  gost_key(param_1,auStack_38);
  gost_dec(param_1,param_3 + 8,param_4,4);
  gost_mac_iv(param_1,0x20,param_3,param_4,0x20,auStack_3c);
  uVar1 = memcmp(auStack_3c,(void *)(param_3 + 0x28),4);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}



/* FUNCTION FUN_0001e3e0 @ 0001e3e0 */

undefined4 FUN_0001e3e0(int param_1,int param_2)

{
  void *pvVar1;
  
  if ((*(void **)(param_1 + 0xc) != (void *)0x0) && (*(void **)(param_2 + 0xc) != (void *)0x0)) {
    pvVar1 = memcpy(*(void **)(param_1 + 0xc),*(void **)(param_2 + 0xc),0x1090);
    *(int *)((int)pvVar1 + 8) = (int)pvVar1 + 0x70;
  }
  return 1;
}



/* FUNCTION FUN_0001e490 @ 0001e490 */

void FUN_0001e490(EVP_PKEY_CTX *param_1)

{
  void *ptr;
  
  ptr = EVP_PKEY_CTX_get_data(param_1);
  if (*(void **)((int)ptr + 8) != (void *)0x0) {
    CRYPTO_free(*(void **)((int)ptr + 8));
  }
  CRYPTO_free(ptr);
  return;
}



/* FUNCTION FUN_0001e4c8 @ 0001e4c8 */

undefined4 FUN_0001e4c8(EVP_PKEY_CTX *param_1)

{
  EVP_PKEY *pkey;
  int *__s;
  void *pvVar1;
  int iVar2;
  EC_KEY *key;
  EC_GROUP *group;
  
  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  __s = CRYPTO_malloc(0x10,"gost_pmeth.c",0x1a);
  if (__s == (int *)0x0) {
    return 0;
  }
  memset(__s,0,0x10);
  if ((pkey != (EVP_PKEY *)0x0) && (pvVar1 = EVP_PKEY_get0(pkey), pvVar1 != (void *)0x0)) {
    iVar2 = EVP_PKEY_base_id(pkey);
    if (iVar2 == 0x32b) {
      key = EVP_PKEY_get0(pkey);
      group = EC_KEY_get0_group(key);
      iVar2 = EC_GROUP_get_curve_name(group);
      *__s = iVar2;
    }
    else {
      if (iVar2 != 0x32c) {
        return 0;
      }
      EVP_PKEY_get0(pkey);
      iVar2 = gost94_nid_by_params();
      *__s = iVar2;
    }
  }
  EVP_PKEY_CTX_set_data(param_1,__s);
  return 1;
}



/* FUNCTION FUN_0001e5cc @ 0001e5cc */

int FUN_0001e5cc(undefined4 param_1,uchar *param_2,uint *param_3,EVP_MD_CTX *param_4)

{
  int iVar1;
  uint local_c;
  
  local_c = *param_3;
  if (param_2 == (uchar *)0x0) {
    iVar1 = 1;
    *param_3 = 4;
  }
  else {
    iVar1 = EVP_DigestFinal_ex(param_4,param_2,&local_c);
    *param_3 = local_c;
  }
  return iVar1;
}



/* FUNCTION FUN_0001e610 @ 0001e610 */

undefined4 FUN_0001e610(EVP_PKEY_CTX *param_1,undefined4 param_2,int param_3,EVP_MD *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  EVP_PKEY *pkey;
  void *pvVar3;
  int iVar4;
  _func_1221 *p_Var5;
  int iVar6;
  _func_1222 *p_Var7;
  ulong uVar8;
  _func_1223 *p_Var9;
  
  piVar1 = EVP_PKEY_CTX_get_data(param_1);
  switch(param_2) {
  case 1:
    iVar4 = EVP_MD_type(param_4);
    if (iVar4 == 0x32f) {
      piVar1[1] = (int)param_4;
      return 1;
    }
    ERR_GOST_error(0x80,0x6c,"gost_pmeth.c",0x1c0);
    return 0;
  case 2:
    break;
  case 3:
    return 1;
  case 4:
    return 1;
  case 5:
    return 1;
  case 6:
    if (param_3 == 0x20) {
      iVar4 = param_4->pkey_type;
      iVar6 = param_4->md_size;
      uVar8 = param_4->flags;
      piVar1[2] = param_4->type;
      piVar1[3] = iVar4;
      piVar1[4] = iVar6;
      piVar1[5] = uVar8;
      p_Var5 = param_4->update;
      p_Var7 = param_4->final;
      p_Var9 = param_4->copy;
      piVar1[6] = (int)param_4->init;
      piVar1[7] = (int)p_Var5;
      piVar1[8] = (int)p_Var7;
      piVar1[9] = (int)p_Var9;
      *piVar1 = 1;
      return 1;
    }
    ERR_GOST_error(0x80,0x6f,"gost_pmeth.c",0x1d2);
    return 0;
  case 7:
    if (*piVar1 == 0) {
      pkey = EVP_PKEY_CTX_get0_pkey(param_1);
      if (pkey == (EVP_PKEY *)0x0) {
        ERR_GOST_error(0x80,0x74,"gost_pmeth.c",0x1e1);
        return 0;
      }
      pvVar3 = EVP_PKEY_get0(pkey);
      if (pvVar3 == (void *)0x0) {
        ERR_GOST_error(0x80,0x74,"gost_pmeth.c",0x1e7);
        return 0;
      }
    }
    uVar2 = (**(code **)(param_4->type + 0x48))(param_4,0x1004,0x20);
    return uVar2;
  case 8:
    break;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    param_4->type = piVar1[1];
    return 1;
  }
  return 0xfffffffe;
}



/* FUNCTION FUN_0001e7e4 @ 0001e7e4 */

size_t FUN_0001e7e4(EVP_PKEY_CTX *param_1,int param_2,size_t param_3,EVP_MD *param_4)

{
  size_t *psVar1;
  void *__dest;
  int iVar2;
  EVP_MD *pEVar3;
  
  pEVar3 = param_4;
  psVar1 = EVP_PKEY_CTX_get_data(param_1);
  if (param_2 != 7) {
    if (param_2 < 8) {
      if (param_2 == 2) {
        if (param_3 < 2) {
          return 1;
        }
        if (param_3 == 2) {
          return psVar1[3];
        }
        if (param_3 == 3) {
          psVar1[3] = 1;
          return 1;
        }
      }
      else if (param_2 < 3) {
        if (param_2 == 1) {
          iVar2 = EVP_MD_type(param_4);
          if (iVar2 == 0x329) {
            psVar1[1] = (size_t)param_4;
            return 1;
          }
          ERR_GOST_error(0x7d,0x6c,"gost_pmeth.c",0x52,pEVar3);
          return 0;
        }
      }
      else if (param_2 < 6) {
        return 1;
      }
      return 0xfffffffe;
    }
    if (param_2 < 0xc) {
      if (param_2 < 9) {
        __dest = CRYPTO_malloc(param_3,"gost_pmeth.c",0x6d);
        psVar1[2] = (size_t)__dest;
        if (__dest == (void *)0x0) {
          return 0;
        }
        memcpy(__dest,param_4,param_3);
        return 1;
      }
    }
    else {
      if (param_2 == 0xd) {
        param_4->type = psVar1[1];
        return 1;
      }
      if (param_2 != 0x1001) {
        return 0xfffffffe;
      }
      *psVar1 = param_3;
    }
  }
  return 1;
}



/* FUNCTION FUN_0001e918 @ 0001e918 */

undefined4
FUN_0001e918(EVP_PKEY_CTX *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  EVP_PKEY *pkey;
  DSA_SIG *a;
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = param_4;
  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  a = (DSA_SIG *)unpack_cp_signature(param_2,param_3);
  if (a == (DSA_SIG *)0x0) {
    return 0;
  }
  uVar2 = 0;
  if (pkey != (EVP_PKEY *)0x0) {
    pvVar1 = EVP_PKEY_get0(pkey);
    uVar2 = gost2001_do_verify(param_4,param_5,a,pvVar1,uVar3);
  }
  DSA_SIG_free(a);
  return uVar2;
}



/* FUNCTION FUN_0001e984 @ 0001e984 */

undefined4
FUN_0001e984(EVP_PKEY_CTX *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  EVP_PKEY *pkey;
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  
  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  if (param_3 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      *param_3 = 0x40;
      return 1;
    }
    pvVar1 = EVP_PKEY_get0(pkey);
    iVar2 = gost2001_do_sign(param_4,param_5,pvVar1);
    if (iVar2 != 0) {
      uVar3 = pack_sign_cp(iVar2,0x20,param_2,param_3);
      return uVar3;
    }
  }
  return 0;
}



/* FUNCTION FUN_0001e9f4 @ 0001e9f4 */

undefined4
FUN_0001e9f4(EVP_PKEY_CTX *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  EVP_PKEY *pkey;
  DSA_SIG *a;
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = param_4;
  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  a = (DSA_SIG *)unpack_cp_signature(param_2,param_3);
  if (a == (DSA_SIG *)0x0) {
    return 0;
  }
  uVar2 = 0;
  if (pkey != (EVP_PKEY *)0x0) {
    pvVar1 = EVP_PKEY_get0(pkey);
    uVar2 = gost_do_verify(param_4,param_5,a,pvVar1,uVar3);
  }
  DSA_SIG_free(a);
  return uVar2;
}



/* FUNCTION FUN_0001ea60 @ 0001ea60 */

undefined4
FUN_0001ea60(EVP_PKEY_CTX *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  EVP_PKEY *pkey;
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  
  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  if (param_3 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      *param_3 = 0x40;
      return 1;
    }
    pvVar1 = EVP_PKEY_get0(pkey);
    iVar2 = gost_do_sign(param_4,param_5,pvVar1);
    if (iVar2 != 0) {
      uVar3 = pack_sign_cp(iVar2,0x20,param_2,param_3);
      return uVar3;
    }
  }
  return 0;
}



/* FUNCTION FUN_0001ead0 @ 0001ead0 */

bool FUN_0001ead0(EVP_PKEY_CTX *param_1,EVP_PKEY *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *key;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = EVP_PKEY_CTX_get_data(param_1);
  if (*piVar1 == 0) {
    ERR_GOST_error(0x82,0x74,"gost_pmeth.c",0x216,param_4);
    return false;
  }
  key = CRYPTO_malloc(0x20,"gost_pmeth.c",0x219);
  if (key != (int *)0x0) {
    iVar3 = piVar1[3];
    iVar2 = piVar1[4];
    iVar4 = piVar1[5];
    *key = piVar1[2];
    key[1] = iVar3;
    key[2] = iVar2;
    key[3] = iVar4;
    iVar3 = piVar1[7];
    iVar2 = piVar1[8];
    iVar4 = piVar1[9];
    key[4] = piVar1[6];
    key[5] = iVar3;
    key[6] = iVar2;
    key[7] = iVar4;
    EVP_PKEY_assign(param_2,0x32f,key);
  }
  return key != (int *)0x0;
}



/* FUNCTION FUN_0001eb94 @ 0001eb94 */

undefined4
FUN_0001eb94(EVP_PKEY_CTX *param_1,EVP_PKEY *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  EC_KEY *key;
  int iVar2;
  
  piVar1 = EVP_PKEY_CTX_get_data(param_1);
  if (*piVar1 == 0) {
    ERR_GOST_error(0x8a,0x77,"gost_pmeth.c",0x119,param_4);
    return 0;
  }
  key = EC_KEY_new();
  iVar2 = fill_GOST2001_params(key,*piVar1);
  if (iVar2 == 0) {
    EC_KEY_free(key);
    return 0;
  }
  EVP_PKEY_assign(param_2,0x32b,key);
  return 1;
}



/* FUNCTION FUN_0001ec18 @ 0001ec18 */

undefined4
FUN_0001ec18(EVP_PKEY_CTX *param_1,EVP_PKEY *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  DSA *r;
  int iVar2;
  
  piVar1 = EVP_PKEY_CTX_get_data(param_1);
  if (*piVar1 == 0) {
    ERR_GOST_error(0x8b,0x77,"gost_pmeth.c",0x107,param_4);
    return 0;
  }
  r = DSA_new();
  iVar2 = fill_GOST94_params(r,*piVar1);
  if (iVar2 == 0) {
    DSA_free(r);
    return 0;
  }
  EVP_PKEY_assign(param_2,0x32c,r);
  return 1;
}



/* FUNCTION FUN_0001ec9c @ 0001ec9c */

undefined4 FUN_0001ec9c(EVP_PKEY_CTX *param_1,char *param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  __int32_t **pp_Var4;
  int iVar5;
  undefined1 *puVar6;
  
  iVar1 = strcmp(param_2,"paramset");
  if (iVar1 != 0) {
    return 0xfffffffe;
  }
  if (param_3 != (byte *)0x0) {
    sVar2 = strlen((char *)param_3);
    if (sVar2 == 1) {
      pp_Var4 = __ctype_toupper_loc();
      switch((*pp_Var4)[*param_3]) {
      case 0x41:
        iVar1 = 0x340;
        break;
      case 0x42:
        iVar1 = 0x341;
        break;
      case 0x43:
        iVar1 = 0x342;
        break;
      case 0x44:
        iVar1 = 0x343;
        break;
      default:
        goto switchD_0001eda0_default;
      }
LAB_0001ed28:
      piVar3 = EVP_PKEY_CTX_get_data(param_1);
      *piVar3 = iVar1;
      return 1;
    }
    if (sVar2 == 2) {
      pp_Var4 = __ctype_toupper_loc();
      if ((*pp_Var4)[*param_3] == 0x58) {
        iVar1 = (*pp_Var4)[param_3[1]];
        if (iVar1 == 0x42) {
          iVar1 = 0x345;
        }
        else if (iVar1 == 0x43) {
          iVar1 = 0x346;
        }
        else {
          if (iVar1 != 0x41) {
            return 0;
          }
          iVar1 = 0x344;
        }
        goto LAB_0001ed28;
      }
    }
    iVar1 = OBJ_txt2nid((char *)param_3);
    if (iVar1 != 0) {
      puVar6 = R3410_paramset;
      iVar5 = R3410_paramset._0_4_;
      while (iVar5 != 0) {
        if (iVar1 == iVar5) goto LAB_0001ed28;
        piVar3 = (int *)(puVar6 + 0x10);
        puVar6 = puVar6 + 0x10;
        iVar5 = *piVar3;
      }
      ERR_GOST_error(0x7f,0x70,"gost_pmeth.c",0xb3,param_4);
    }
  }
switchD_0001eda0_default:
  return 0;
}



/* FUNCTION FUN_0001ee1c @ 0001ee1c */

undefined4 FUN_0001ee1c(EVP_PKEY_CTX *param_1,char *param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  __int32_t **pp_Var4;
  int iVar5;
  undefined1 *puVar6;
  
  iVar1 = strcmp(param_2,"paramset");
  if (iVar1 != 0) {
    return 0xfffffffe;
  }
  if (param_3 == (byte *)0x0) {
    return 0;
  }
  sVar2 = strlen((char *)param_3);
  if (sVar2 != 1) {
    if (sVar2 == 2) {
      pp_Var4 = __ctype_toupper_loc();
      if ((*pp_Var4)[*param_3] == 0x58) {
        iVar1 = (*pp_Var4)[param_3[1]];
        if (iVar1 == 0x41) {
          iVar1 = 0x34b;
        }
        else {
          if (iVar1 != 0x42) {
            return 0;
          }
          iVar1 = 0x34c;
        }
        goto LAB_0001eea8;
      }
    }
    iVar1 = OBJ_txt2nid((char *)param_3);
    if (iVar1 == 0) {
      return 0;
    }
    puVar6 = R3410_2001_paramset;
    iVar5 = R3410_2001_paramset._0_4_;
    while( true ) {
      if (iVar5 == 0) {
        ERR_GOST_error(0x7e,0x70,"gost_pmeth.c",0xf0,param_4);
        return 0;
      }
      if (iVar1 == iVar5) break;
      iVar5 = *(int *)(puVar6 + 0x1c);
      puVar6 = puVar6 + 0x1c;
    }
    goto LAB_0001eea8;
  }
  pp_Var4 = __ctype_toupper_loc();
  switch((*pp_Var4)[*param_3]) {
  case 0x30:
    iVar1 = 0x347;
    goto LAB_0001eea8;
  case 0x31:
    break;
  case 0x32:
    break;
  case 0x33:
    break;
  case 0x34:
    break;
  case 0x35:
    break;
  case 0x36:
    break;
  case 0x37:
    break;
  case 0x38:
    break;
  case 0x39:
    break;
  case 0x3a:
    break;
  case 0x3b:
    break;
  case 0x3c:
    break;
  case 0x3d:
    break;
  case 0x3e:
    break;
  case 0x3f:
    break;
  case 0x40:
    break;
  case 0x41:
    iVar1 = 0x348;
    goto LAB_0001eea8;
  case 0x42:
    iVar1 = 0x349;
    goto LAB_0001eea8;
  case 0x43:
    iVar1 = 0x34a;
LAB_0001eea8:
    piVar3 = EVP_PKEY_CTX_get_data(param_1);
    *piVar3 = iVar1;
    return 1;
  }
  return 0;
}



/* FUNCTION FUN_0001efcc @ 0001efcc */

undefined4 FUN_0001efcc(EVP_PKEY_CTX *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  uchar *ptr;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_1c [2];
  
  if ((((*param_2 == 'k') && (param_2[1] == 'e')) && (param_2[2] == 'y')) && (param_2[3] == '\0')) {
    sVar1 = strlen(param_3);
    if (sVar1 == 0x20) {
      puVar3 = EVP_PKEY_CTX_get_data(param_1);
      uVar5 = *(undefined4 *)(param_3 + 4);
      uVar6 = *(undefined4 *)(param_3 + 8);
      uVar4 = *(undefined4 *)(param_3 + 0xc);
      puVar3[2] = *(undefined4 *)param_3;
      puVar3[3] = uVar5;
      puVar3[4] = uVar6;
      puVar3[5] = uVar4;
      uVar5 = *(undefined4 *)(param_3 + 0x14);
      uVar6 = *(undefined4 *)(param_3 + 0x18);
      uVar4 = *(undefined4 *)(param_3 + 0x1c);
      puVar3[6] = *(undefined4 *)(param_3 + 0x10);
      puVar3[7] = uVar5;
      puVar3[8] = uVar6;
      puVar3[9] = uVar4;
      *puVar3 = 1;
      return 1;
    }
    ERR_GOST_error(0x81,0x6f,"gost_pmeth.c",0x1f9);
    return 0;
  }
  iVar2 = strcmp(param_2,"hexkey");
  if (iVar2 == 0) {
    ptr = string_to_hex(param_3,local_1c);
    if ((ptr == (uchar *)0x0) || (local_1c[0] != 0x20)) {
      ERR_GOST_error(0x81,0x6f,"gost_pmeth.c",0x205);
      CRYPTO_free(ptr);
      uVar4 = 0;
    }
    else {
      puVar3 = EVP_PKEY_CTX_get_data(param_1);
      uVar6 = *(undefined4 *)(ptr + 4);
      uVar5 = *(undefined4 *)(ptr + 8);
      uVar4 = *(undefined4 *)(ptr + 0xc);
      puVar3[2] = *(undefined4 *)ptr;
      puVar3[3] = uVar6;
      puVar3[4] = uVar5;
      puVar3[5] = uVar4;
      uVar6 = *(undefined4 *)(ptr + 0x14);
      uVar5 = *(undefined4 *)(ptr + 0x18);
      uVar4 = *(undefined4 *)(ptr + 0x1c);
      puVar3[6] = *(undefined4 *)(ptr + 0x10);
      puVar3[7] = uVar6;
      puVar3[8] = uVar5;
      puVar3[9] = uVar4;
      *puVar3 = 1;
      CRYPTO_free(ptr);
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}



/* FUNCTION FUN_0001f17c @ 0001f17c */

bool FUN_0001f17c(EVP_PKEY_CTX *param_1,EVP_PKEY_CTX *param_2)

{
  void *__s;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  __s = CRYPTO_malloc(0x28,"gost_pmeth.c",0x19c);
  if (__s != (void *)0x0) {
    memset(__s,0,0x28);
    EVP_PKEY_CTX_set_data(param_1,__s);
    puVar1 = EVP_PKEY_CTX_get_data(param_2);
    puVar2 = EVP_PKEY_CTX_get_data(param_1);
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    uVar5 = puVar1[3];
    *puVar2 = *puVar1;
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    puVar2[3] = uVar5;
    uVar3 = puVar1[5];
    uVar4 = puVar1[6];
    uVar5 = puVar1[7];
    puVar2[4] = puVar1[4];
    puVar2[5] = uVar3;
    puVar2[6] = uVar4;
    puVar2[7] = uVar5;
    uVar3 = puVar1[9];
    puVar2[8] = puVar1[8];
    puVar2[9] = uVar3;
  }
  return __s != (void *)0x0;
}



/* FUNCTION FUN_0001f200 @ 0001f200 */

undefined4 FUN_0001f200(EVP_PKEY_CTX *param_1,EVP_PKEY *param_2)

{
  int *piVar1;
  DSA *r;
  int iVar2;
  
  piVar1 = EVP_PKEY_CTX_get_data(param_1);
  if (*piVar1 == 0) {
    ERR_GOST_error(0x8b,0x77,"gost_pmeth.c",0x107);
    return 0;
  }
  r = DSA_new();
  iVar2 = fill_GOST94_params(r,*piVar1);
  if (iVar2 == 0) {
    DSA_free(r);
    return 0;
  }
  EVP_PKEY_assign(param_2,0x32c,r);
  EVP_PKEY_get0(param_2);
  gost_sign_keygen();
  return 1;
}



/* FUNCTION FUN_0001f28c @ 0001f28c */

undefined4 FUN_0001f28c(EVP_PKEY_CTX *param_1,EVP_PKEY *param_2)

{
  int *piVar1;
  EC_KEY *key;
  int iVar2;
  
  piVar1 = EVP_PKEY_CTX_get_data(param_1);
  if (*piVar1 == 0) {
    ERR_GOST_error(0x8a,0x77,"gost_pmeth.c",0x119);
    return 0;
  }
  key = EC_KEY_new();
  iVar2 = fill_GOST2001_params(key,*piVar1);
  if (iVar2 == 0) {
    EC_KEY_free(key);
    return 0;
  }
  EVP_PKEY_assign(param_2,0x32b,key);
  EVP_PKEY_get0(param_2);
  gost2001_keygen();
  return 1;
}



/* FUNCTION FUN_0001f318 @ 0001f318 */

undefined4 FUN_0001f318(EVP_PKEY_CTX *param_1,EVP_PKEY_CTX *param_2)

{
  EVP_PKEY *pkey;
  int *__s;
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  EC_KEY *key;
  EC_GROUP *group;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  __s = CRYPTO_malloc(0x10,"gost_pmeth.c",0x1a);
  if (__s == (int *)0x0) {
    return 0;
  }
  memset(__s,0,0x10);
  if ((pkey != (EVP_PKEY *)0x0) && (pvVar1 = EVP_PKEY_get0(pkey), pvVar1 != (void *)0x0)) {
    iVar2 = EVP_PKEY_base_id(pkey);
    if (iVar2 == 0x32b) {
      key = EVP_PKEY_get0(pkey);
      group = EC_KEY_get0_group(key);
      iVar2 = EC_GROUP_get_curve_name(group);
      *__s = iVar2;
    }
    else {
      if (iVar2 != 0x32c) {
        return 0;
      }
      EVP_PKEY_get0(pkey);
      iVar2 = gost94_nid_by_params();
      *__s = iVar2;
    }
  }
  EVP_PKEY_CTX_set_data(param_1,__s);
  puVar3 = EVP_PKEY_CTX_get_data(param_2);
  puVar4 = EVP_PKEY_CTX_get_data(param_1);
  uVar5 = puVar3[1];
  uVar6 = puVar3[2];
  uVar7 = puVar3[3];
  *puVar4 = *puVar3;
  puVar4[1] = uVar5;
  puVar4[2] = uVar6;
  puVar4[3] = uVar7;
  if (puVar3[2] != 0) {
    puVar4[2] = 0;
  }
  return 1;
}



/* FUNCTION register_pmeth_gost @ 0001f404 */

undefined4 register_pmeth_gost(int param_1,undefined4 *param_2,int param_3)

{
  EVP_PKEY_METHOD *pmeth;
  
  pmeth = EVP_PKEY_meth_new(param_1,param_3);
  *param_2 = pmeth;
  if (pmeth == (EVP_PKEY_METHOD *)0x0) {
    return 0;
  }
  if (param_1 == 0x32c) {
    EVP_PKEY_meth_set_ctrl(pmeth,FUN_0001e7e4,FUN_0001ec9c);
    EVP_PKEY_meth_set_keygen((EVP_PKEY_METHOD *)*param_2,(keygen_init *)0x0,FUN_0001f200);
    EVP_PKEY_meth_set_sign((EVP_PKEY_METHOD *)*param_2,(sign_init *)0x0,FUN_0001ea60);
    EVP_PKEY_meth_set_verify((EVP_PKEY_METHOD *)*param_2,(verify_init *)0x0,FUN_0001e9f4);
    EVP_PKEY_meth_set_encrypt
              ((EVP_PKEY_METHOD *)*param_2,(encrypt_init *)&LAB_0001e478,pkey_GOST94cp_encrypt);
    EVP_PKEY_meth_set_decrypt((EVP_PKEY_METHOD *)*param_2,(decrypt_init *)0x0,pkey_GOST94cp_decrypt)
    ;
    EVP_PKEY_meth_set_derive
              ((EVP_PKEY_METHOD *)*param_2,(derive_init *)&LAB_0001e480,pkey_gost94_derive);
    EVP_PKEY_meth_set_paramgen
              ((EVP_PKEY_METHOD *)*param_2,(paramgen_init *)&LAB_0001e470,FUN_0001ec18);
  }
  else {
    if (param_1 == 0x32f) {
      EVP_PKEY_meth_set_ctrl(pmeth,FUN_0001e610,FUN_0001efcc);
      EVP_PKEY_meth_set_signctx
                ((EVP_PKEY_METHOD *)*param_2,(signctx_init *)&LAB_0001e488,FUN_0001e5cc);
      EVP_PKEY_meth_set_keygen((EVP_PKEY_METHOD *)*param_2,(keygen_init *)0x0,FUN_0001ead0);
      EVP_PKEY_meth_set_init((EVP_PKEY_METHOD *)*param_2,(init *)&LAB_0001e57c);
      EVP_PKEY_meth_set_cleanup((EVP_PKEY_METHOD *)*param_2,(cleanup *)&LAB_0001e4b8);
      EVP_PKEY_meth_set_copy((EVP_PKEY_METHOD *)*param_2,FUN_0001f17c);
      return 1;
    }
    if (param_1 != 0x32b) {
      return 0;
    }
    EVP_PKEY_meth_set_ctrl(pmeth,FUN_0001e7e4,FUN_0001ee1c);
    EVP_PKEY_meth_set_sign((EVP_PKEY_METHOD *)*param_2,(sign_init *)0x0,FUN_0001e984);
    EVP_PKEY_meth_set_verify((EVP_PKEY_METHOD *)*param_2,(verify_init *)0x0,FUN_0001e918);
    EVP_PKEY_meth_set_keygen((EVP_PKEY_METHOD *)*param_2,(keygen_init *)0x0,FUN_0001f28c);
    EVP_PKEY_meth_set_encrypt
              ((EVP_PKEY_METHOD *)*param_2,(encrypt_init *)&LAB_0001e478,pkey_GOST01cp_encrypt);
    EVP_PKEY_meth_set_decrypt((EVP_PKEY_METHOD *)*param_2,(decrypt_init *)0x0,pkey_GOST01cp_decrypt)
    ;
    EVP_PKEY_meth_set_derive
              ((EVP_PKEY_METHOD *)*param_2,(derive_init *)&LAB_0001e480,pkey_gost2001_derive);
    EVP_PKEY_meth_set_paramgen
              ((EVP_PKEY_METHOD *)*param_2,(paramgen_init *)&LAB_0001e470,FUN_0001eb94);
  }
  EVP_PKEY_meth_set_init((EVP_PKEY_METHOD *)*param_2,FUN_0001e4c8);
  EVP_PKEY_meth_set_cleanup((EVP_PKEY_METHOD *)*param_2,FUN_0001e490);
  EVP_PKEY_meth_set_copy((EVP_PKEY_METHOD *)*param_2,FUN_0001f318);
  return 1;
}



/* FUNCTION gost94_compute_public @ 0001f6f0 */

undefined4 gost94_compute_public(int param_1)

{
  BN_CTX *c;
  BIGNUM *r;
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    ERR_GOST_error(0x6e,0x71,"gost_sign.c",0xe9);
    return 0;
  }
  c = BN_CTX_new();
  if (c == (BN_CTX *)0x0) {
    ERR_GOST_error(0x6e,0x41,"gost_sign.c",0xee);
    uVar1 = 0;
  }
  else {
    r = BN_new();
    *(BIGNUM **)(param_1 + 0x18) = r;
    if (r == (BIGNUM *)0x0) {
      ERR_GOST_error(0x6e,0x41,"gost_sign.c",0xf4);
      BN_CTX_free(c);
      uVar1 = 0;
    }
    else {
      BN_mod_exp(r,*(BIGNUM **)(param_1 + 0x14),*(BIGNUM **)(param_1 + 0x1c),
                 *(BIGNUM **)(param_1 + 0xc),c);
      BN_CTX_free(c);
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* FUNCTION fill_GOST94_params @ 0001f7c8 */

undefined4 fill_GOST94_params(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  
  puVar2 = R3410_paramset;
  if (R3410_paramset._0_4_ == 0) {
LAB_0001f818:
    ERR_GOST_error(0x66,0x82,"gost_sign.c",0x109,param_4);
    return 0;
  }
  if (R3410_paramset._0_4_ != param_2) {
    do {
      puVar2 = (undefined1 *)((int)puVar2 + 0x10);
      if (*(int *)puVar2 == 0) goto LAB_0001f818;
    } while (*(int *)puVar2 != param_2);
  }
  if (*(BIGNUM **)(param_1 + 0xc) != (BIGNUM *)0x0) {
    BN_free(*(BIGNUM **)(param_1 + 0xc));
  }
  pcVar1 = *(char **)((int)puVar2 + 8);
  *(BIGNUM **)(param_1 + 0xc) = (BIGNUM *)0x0;
  BN_dec2bn((BIGNUM **)(param_1 + 0xc),pcVar1);
  if (*(BIGNUM **)(param_1 + 0x10) != (BIGNUM *)0x0) {
    BN_free(*(BIGNUM **)(param_1 + 0x10));
  }
  pcVar1 = *(char **)((int)puVar2 + 0xc);
  *(BIGNUM **)(param_1 + 0x10) = (BIGNUM *)0x0;
  BN_dec2bn((BIGNUM **)(param_1 + 0x10),pcVar1);
  if (*(BIGNUM **)(param_1 + 0x14) != (BIGNUM *)0x0) {
    BN_free(*(BIGNUM **)(param_1 + 0x14));
  }
  pcVar1 = *(char **)((int)puVar2 + 4);
  *(BIGNUM **)(param_1 + 0x14) = (BIGNUM *)0x0;
  BN_dec2bn((BIGNUM **)(param_1 + 0x14),pcVar1);
  return 1;
}



/* FUNCTION gost_sign_keygen @ 0001f8bc */

undefined4 gost_sign_keygen(int param_1)

{
  BIGNUM *rnd;
  undefined4 uVar1;
  
  rnd = BN_new();
  *(BIGNUM **)(param_1 + 0x1c) = rnd;
  if (rnd == (BIGNUM *)0x0) {
    ERR_GOST_error(0x8e,0x41,"gost_sign.c",0x128);
    return 0;
  }
  BN_rand_range(rnd,*(BIGNUM **)(param_1 + 0x10));
  uVar1 = gost94_compute_public(param_1);
  return uVar1;
}



/* FUNCTION getbnfrombuf @ 0001f910 */

BIGNUM * getbnfrombuf(uchar *param_1,int param_2)

{
  uchar uVar1;
  BIGNUM *pBVar2;
  
  uVar1 = *param_1;
  while (uVar1 == '\0') {
    if (param_2 == 0) goto LAB_0001f964;
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
    uVar1 = *param_1;
  }
  if (param_2 != 0) {
    pBVar2 = BN_bin2bn(param_1,param_2,(BIGNUM *)0x0);
    return pBVar2;
  }
LAB_0001f964:
  pBVar2 = BN_new();
  BN_set_word(pBVar2,0);
  return pBVar2;
}



/* FUNCTION unpack_cp_signature @ 0001f97c */

DSA_SIG * unpack_cp_signature(int param_1,uint param_2)

{
  DSA_SIG *pDVar1;
  BIGNUM *pBVar2;
  
  pDVar1 = DSA_SIG_new();
  if (pDVar1 == (DSA_SIG *)0x0) {
    ERR_GOST_error(0x89,0x76,"gost_sign.c",0x146);
  }
  else {
    param_2 = param_2 >> 1;
    pBVar2 = (BIGNUM *)getbnfrombuf(param_1,param_2);
    pDVar1->s = pBVar2;
    pBVar2 = (BIGNUM *)getbnfrombuf(param_1 + param_2,param_2);
    pDVar1->r = pBVar2;
  }
  return pDVar1;
}



/* FUNCTION hashsum2bn @ 0001f9e0 */

void hashsum2bn(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_28 [32];
  undefined1 auStack_8 [4];
  
  puVar2 = (undefined1 *)(param_1 + -1);
  puVar1 = auStack_8;
  do {
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + -1;
    *puVar1 = *puVar2;
  } while (puVar1 != auStack_28);
  getbnfrombuf(auStack_28,0x20);
  return;
}



/* FUNCTION gost_do_sign @ 0001fa18 */

DSA_SIG * gost_do_sign(undefined4 param_1,undefined4 param_2,int param_3)

{
  BIGNUM *a;
  BN_CTX *ctx;
  DSA_SIG *a_00;
  BIGNUM *rem;
  BIGNUM *rnd;
  BIGNUM *r;
  BIGNUM *pBVar1;
  
  a = (BIGNUM *)hashsum2bn();
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_GOST_error(0x70,0x41,"gost_sign.c",0x3d);
    BN_free(a);
    return (DSA_SIG *)0x0;
  }
  BN_CTX_start(ctx);
  a_00 = DSA_SIG_new();
  if (a_00 == (DSA_SIG *)0x0) {
    ERR_GOST_error(0x70,0x76,"gost_sign.c",0x43);
  }
  else {
    rem = BN_CTX_get(ctx);
    rnd = BN_CTX_get(ctx);
    r = BN_CTX_get(ctx);
    if ((rnd == (BIGNUM *)0x0 || rem == (BIGNUM *)0x0) || (r == (BIGNUM *)0x0)) {
      ERR_GOST_error(0x70,0x41,"gost_sign.c",0x4a);
LAB_0001fb2c:
      BN_free(a);
      BN_CTX_end(ctx);
      BN_CTX_free(ctx);
      DSA_SIG_free(a_00);
      return (DSA_SIG *)0x0;
    }
    BN_div((BIGNUM *)0x0,rem,a,*(BIGNUM **)(param_3 + 0x10),ctx);
    if (rem->top == 0) {
      BN_set_word(a,1);
    }
    do {
      do {
        BN_rand_range(rnd,*(BIGNUM **)(param_3 + 0x10));
        BN_mod_exp(rem,*(BIGNUM **)(param_3 + 0x14),rnd,*(BIGNUM **)(param_3 + 0xc),ctx);
        pBVar1 = a_00->r;
        if (pBVar1 == (BIGNUM *)0x0) {
          pBVar1 = BN_new();
          a_00->r = pBVar1;
          if (pBVar1 == (BIGNUM *)0x0) {
            ERR_GOST_error(0x70,0x41,"gost_sign.c",0x5c);
            goto LAB_0001fb2c;
          }
        }
        BN_div((BIGNUM *)0x0,pBVar1,rem,*(BIGNUM **)(param_3 + 0x10),ctx);
      } while (a_00->r->top == 0);
      BN_mod_mul(rem,*(BIGNUM **)(param_3 + 0x1c),a_00->r,*(BIGNUM **)(param_3 + 0x10),ctx);
      BN_mod_mul(r,rnd,a,*(BIGNUM **)(param_3 + 0x10),ctx);
      pBVar1 = a_00->s;
      if (pBVar1 == (BIGNUM *)0x0) {
        pBVar1 = BN_new();
        a_00->s = pBVar1;
        if (pBVar1 == (BIGNUM *)0x0) {
          ERR_GOST_error(0x70,0x41,"gost_sign.c",0x69);
          goto LAB_0001fb2c;
        }
      }
      BN_mod_add(pBVar1,rem,r,*(BIGNUM **)(param_3 + 0x10),ctx);
    } while (a_00->s->top == 0);
  }
  BN_free(a);
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return a_00;
}



/* FUNCTION gost_do_verify @ 0001fc8c */

undefined4 gost_do_verify(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  BN_CTX *ctx;
  int iVar1;
  BIGNUM *m;
  BIGNUM *rem;
  BIGNUM *r;
  BIGNUM *a;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *r_02;
  BIGNUM *r_03;
  BIGNUM *rem_00;
  undefined4 uVar2;
  
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_GOST_error(0x71,0x41,"gost_sign.c",0xac);
    return 0;
  }
  BN_CTX_start(ctx);
  iVar1 = BN_cmp((BIGNUM *)param_3[1],*(BIGNUM **)(param_4 + 0x10));
  if ((iVar1 < 1) && (iVar1 = BN_cmp((BIGNUM *)*param_3,*(BIGNUM **)(param_4 + 0x10)), iVar1 < 1)) {
    m = (BIGNUM *)hashsum2bn(param_1);
    rem = BN_CTX_get(ctx);
    r = BN_CTX_get(ctx);
    a = BN_CTX_get(ctx);
    r_00 = BN_CTX_get(ctx);
    r_01 = BN_CTX_get(ctx);
    r_02 = BN_CTX_get(ctx);
    r_03 = BN_CTX_get(ctx);
    rem_00 = BN_CTX_get(ctx);
    if ((((r == (BIGNUM *)0x0 || rem == (BIGNUM *)0x0) ||
         (r_00 == (BIGNUM *)0x0 || a == (BIGNUM *)0x0)) ||
        (r_02 == (BIGNUM *)0x0 || r_01 == (BIGNUM *)0x0)) ||
       (rem_00 == (BIGNUM *)0x0 || r_03 == (BIGNUM *)0x0)) {
      uVar2 = 0;
      ERR_GOST_error(0x71,0x41,"gost_sign.c",0xc0);
    }
    else {
      BN_div((BIGNUM *)0x0,rem,m,*(BIGNUM **)(param_4 + 0x10),ctx);
      if (rem->top == 0) {
        BN_set_word(m,1);
      }
      BN_copy(a,*(BIGNUM **)(param_4 + 0x10));
      BN_sub_word(a,2);
      BN_mod_exp(r,m,a,*(BIGNUM **)(param_4 + 0x10),ctx);
      BN_mod_mul(r_00,(BIGNUM *)param_3[1],r,*(BIGNUM **)(param_4 + 0x10),ctx);
      BN_sub(rem,*(BIGNUM **)(param_4 + 0x10),(BIGNUM *)*param_3);
      BN_mod_mul(r_01,rem,r,*(BIGNUM **)(param_4 + 0xc),ctx);
      BN_mod_exp(rem,*(BIGNUM **)(param_4 + 0x14),r_00,*(BIGNUM **)(param_4 + 0xc),ctx);
      BN_mod_exp(r_02,*(BIGNUM **)(param_4 + 0x18),r_01,*(BIGNUM **)(param_4 + 0xc),ctx);
      BN_mod_mul(r_03,rem,r_02,*(BIGNUM **)(param_4 + 0xc),ctx);
      BN_div((BIGNUM *)0x0,rem_00,r_03,*(BIGNUM **)(param_4 + 0x10),ctx);
      iVar1 = BN_cmp(rem_00,(BIGNUM *)*param_3);
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
        ERR_GOST_error(0x71,0x7e,"gost_sign.c",0xd5);
      }
    }
    if (m != (BIGNUM *)0x0) {
      BN_free(m);
    }
  }
  else {
    uVar2 = 0;
    ERR_GOST_error(0x71,0x7f,"gost_sign.c",0xb2);
  }
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return uVar2;
}



/* FUNCTION store_bignum @ 0001ff78 */

undefined4 store_bignum(BIGNUM *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = BN_num_bits(param_1);
  iVar2 = iVar1 + 7;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  if ((int)param_3 < iVar2 >> 3) {
    return 0;
  }
  memset(param_2,0,param_3);
  BN_bn2bin(param_1,(uchar *)((int)param_2 + (param_3 - (iVar2 >> 3))));
  return 1;
}



/* FUNCTION pack_sign_cp @ 0001ffd4 */

undefined4 pack_sign_cp(DSA_SIG *param_1,int param_2,void *param_3,size_t *param_4)

{
  *param_4 = param_2 << 1;
  memset(param_3,0,param_2 << 1);
  store_bignum(param_1->s,param_3,param_2);
  store_bignum(param_1->r,(int)param_3 + param_2,param_2);
  DSA_SIG_free(param_1);
  return 1;
}



/* FUNCTION _fini @ 00020028 */

void _fini(void)

{
  return;
}



/* FUNCTION ASN1_TYPE_set @ 0002c000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_TYPE_set(ASN1_TYPE *a,int type,void *value)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION OBJ_txt2nid @ 0002c004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OBJ_txt2nid(char *s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_free @ 0002c008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DSA_free(DSA *r)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_toupper_loc @ 0002c00c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_toupper_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_CTX_get0_pkey @ 0002c010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * EVP_PKEY_CTX_get0_pkey(EVP_PKEY_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_id @ 0002c014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_id(ENGINE *e,char *id)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_SIG_new @ 0002c018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_SIG * DSA_SIG_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ASN1_item_i2d @ 0002c01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ASN1_item_i2d(ASN1_VALUE *val,uchar **out,ASN1_ITEM *it)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BIO_indent @ 0002c020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_indent(BIO *b,int indent,int max)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 0002c024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ASN1_OCTET_STRING_free @ 0002c028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_OCTET_STRING_free(ASN1_OCTET_STRING *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_num_bits @ 0002c02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_num_bits(BIGNUM *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 0002c030 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_base_id @ 0002c034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_base_id(EVP_PKEY *pkey)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_CIPHER_CTX_iv_length @ 0002c038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_CIPHER_CTX_iv_length(EVP_CIPHER_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_new @ 0002c03c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA * DSA_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_asn1_set_free @ 0002c040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_asn1_set_free(EVP_PKEY_ASN1_METHOD *ameth,pkey_free *pkey_free)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION OBJ_nid2ln @ 0002c044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * OBJ_nid2ln(int n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_locking_callback @ 0002c048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_locking_callback(func *func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_add_cipher @ 0002c04c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_add_cipher(EVP_CIPHER *cipher)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_mod_inverse @ 0002c050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_mod_inverse(BIGNUM *ret,BIGNUM *a,BIGNUM *n,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_derive_set_peer @ 0002c054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_derive_set_peer(EVP_PKEY_CTX *ctx,EVP_PKEY *peer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0002c058 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Jv_RegisterClasses @ 0002c05c */

/* WARNING: Control flow encountered bad instruction data */

void _Jv_RegisterClasses(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_meth_set_encrypt @ 0002c060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_encrypt
               (EVP_PKEY_METHOD *pmeth,encrypt_init *encrypt_init,encryptfn *encryptfn)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_POINT_get_affine_coordinates_GFp @ 0002c064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_POINT_get_affine_coordinates_GFp(EC_GROUP *group,EC_POINT *p,BIGNUM *x,BIGNUM *y,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_register_pkey_meths @ 0002c068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_register_pkey_meths(ENGINE *e)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_POINT_set_affine_coordinates_GFp @ 0002c06c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_POINT_set_affine_coordinates_GFp(EC_GROUP *group,EC_POINT *p,BIGNUM *x,BIGNUM *y,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ASN1_item_new @ 0002c070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_VALUE * ASN1_item_new(ASN1_ITEM *it)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ASN1_OCTET_STRING_set @ 0002c074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ASN1_OCTET_STRING_set(ASN1_OCTET_STRING *str,uchar *data,int len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_init_function @ 0002c078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 0002c07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_hex2bn @ 0002c080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_hex2bn(BIGNUM **a,char *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_get_static_state @ 0002c084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ENGINE_get_static_state(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_destroy_callback @ 0002c088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function *dyn_destroy_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION X509_ALGOR_set0 @ 0002c08c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_ALGOR_set0(X509_ALGOR *alg,ASN1_OBJECT *aobj,int ptype,void *pval)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_lock_callback @ 0002c090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_asn1_set_param @ 0002c094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_asn1_set_param
               (EVP_PKEY_ASN1_METHOD *ameth,param_decode *param_decode,param_encode *param_encode,
               param_missing *param_missing,param_copy *param_copy,param_cmp *param_cmp,
               param_print *param_print)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_CTX_set_data @ 0002c098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_CTX_set_data(EVP_PKEY_CTX *ctx,void *data)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_meth_set_verify @ 0002c09c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_verify(EVP_PKEY_METHOD *pmeth,verify_init *verify_init,verify *verify)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_create_callback @ 0002c0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION i2d_ASN1_OCTET_STRING @ 0002c0a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2d_ASN1_OCTET_STRING(ASN1_OCTET_STRING *a,uchar **out)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_meth_set_ctrl @ 0002c0a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_ctrl(EVP_PKEY_METHOD *pmeth,ctrl *ctrl,ctrl_str *ctrl_str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION d2i_ASN1_OCTET_STRING @ 0002c0ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_OCTET_STRING * d2i_ASN1_OCTET_STRING(ASN1_OCTET_STRING **a,uchar **in,long len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_malloc @ 0002c0b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CRYPTO_malloc(int num,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_KEY_free @ 0002c0b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EC_KEY_free(EC_KEY *key)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_sub_word @ 0002c0b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_sub_word(BIGNUM *a,ulong w)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0002c0bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_rand_range @ 0002c0c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_rand_range(BIGNUM *rnd,BIGNUM *range)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_set_word @ 0002c0c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_set_word(BIGNUM *a,ulong w)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_bn2bin @ 0002c0c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_bn2bin(BIGNUM *a,uchar *to)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_asn1_set_public @ 0002c0cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_asn1_set_public
               (EVP_PKEY_ASN1_METHOD *ameth,pub_decode *pub_decode,pub_encode *pub_encode,
               pub_cmp *pub_cmp,pub_print *pub_print,pkey_size *pkey_size,pkey_bits *pkey_bits)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_CTX_free @ 0002c0d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_CTX_free(BN_CTX *c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_meth_set_copy @ 0002c0d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_copy(EVP_PKEY_METHOD *pmeth,copy *copy)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_missing_parameters @ 0002c0d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_missing_parameters(EVP_PKEY *pkey)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_set_implementation @ 0002c0dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_implementation(ERR_FNS *fns)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION X509_PUBKEY_set0_param @ 0002c0e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_PUBKEY_set0_param
              (X509_PUBKEY *pub,ASN1_OBJECT *aobj,int ptype,void *pval,uchar *penc,int penclen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION OpenSSLDie @ 0002c0e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OpenSSLDie(char *file,int line,char *assertion)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_add_digest @ 0002c0e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_add_digest(EVP_MD *digest)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_meth_set_derive @ 0002c0ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_derive(EVP_PKEY_METHOD *pmeth,derive_init *derive_init,derive *derive)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_get0 @ 0002c0f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EVP_PKEY_get0(EVP_PKEY *pkey)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_pkey_asn1_meths @ 0002c0f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_pkey_asn1_meths(ENGINE *e,ENGINE_PKEY_ASN1_METHS_PTR f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_finish_function @ 0002c0f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_asn1_new @ 0002c100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_new(int id,int flags,char *pem_str,char *info)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_KEY_get0_group @ 0002c104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_GROUP * EC_KEY_get0_group(EC_KEY *key)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0002c108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_meth_set_init @ 0002c10c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_init(EVP_PKEY_METHOD *pmeth,init *init)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_meth_new @ 0002c110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY_METHOD * EVP_PKEY_meth_new(int id,int flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0002c114 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_free @ 0002c118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_free(void *ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_register_digests @ 0002c11c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_register_digests(ENGINE *e)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION i2d_ASN1_OBJECT @ 0002c120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2d_ASN1_OBJECT(ASN1_OBJECT *a,uchar **pp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_asn1_set_private @ 0002c128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_asn1_set_private
               (EVP_PKEY_ASN1_METHOD *ameth,priv_decode *priv_decode,priv_encode *priv_encode,
               priv_print *priv_print)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_cmd_defns @ 0002c12c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_cmd_defns(ENGINE *e,ENGINE_CMD_DEFN *defns)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ASN1_item_d2i @ 0002c130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_VALUE * ASN1_item_d2i(ASN1_VALUE **val,uchar **in,long len,ASN1_ITEM *it)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RAND_bytes @ 0002c134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RAND_bytes(uchar *buf,int num)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_SIG_free @ 0002c138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DSA_SIG_free(DSA_SIG *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_KEY_set_private_key @ 0002c13c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_KEY_set_private_key(EC_KEY *key,BIGNUM *prv)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_meth_set_cleanup @ 0002c140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_cleanup(EVP_PKEY_METHOD *pmeth,cleanup *cleanup)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_bin2bn @ 0002c144 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_bin2bn(uchar *s,int len,BIGNUM *ret)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DH_new @ 0002c148 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH * DH_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_set_type @ 0002c14c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_set_type(EVP_PKEY *pkey,int type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_meth_set_decrypt @ 0002c150 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_decrypt(EVP_PKEY_METHOD *pmeth,decrypt_init *decrypt_init,decrypt *decrypt)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 0002c154 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_KEY_get0_public_key @ 0002c158 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_POINT * EC_KEY_get0_public_key(EC_KEY *key)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ASN1_OCTET_STRING_new @ 0002c15c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_OCTET_STRING * ASN1_OCTET_STRING_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_POINT_cmp @ 0002c160 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_POINT_cmp(EC_GROUP *group,EC_POINT *a,EC_POINT *b,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BUF_strdup @ 0002c164 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * BUF_strdup(char *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0002c168 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_get_next_error_library @ 0002c16c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_get_next_error_library(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_nnmod @ 0002c170 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_nnmod(BIGNUM *r,BIGNUM *m,BIGNUM *d,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_GROUP_free @ 0002c174 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EC_GROUP_free(EC_GROUP *group)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_meth_set_keygen @ 0002c178 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_keygen(EVP_PKEY_METHOD *pmeth,keygen_init *keygen_init,keygen *keygen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION PKCS8_pkey_set0 @ 0002c17c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PKCS8_pkey_set0(PKCS8_PRIV_KEY_INFO *priv,ASN1_OBJECT *aobj,int version,int ptype,void *pval,
                   uchar *penc,int penclen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ASN1_item_free @ 0002c180 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_item_free(ASN1_VALUE *val,ASN1_ITEM *it)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION d2i_ASN1_INTEGER @ 0002c184 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_INTEGER * d2i_ASN1_INTEGER(ASN1_INTEGER **a,uchar **in,long len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_pkey_meths @ 0002c188 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_pkey_meths(ENGINE *e,ENGINE_PKEY_METHS_PTR f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_CTX_end @ 0002c18c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_CTX_end(BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION string_to_hex @ 0002c190 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * string_to_hex(char *str,long *len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_MD_type @ 0002c194 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_MD_type(EVP_MD *md)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ASN1_STRING_new @ 0002c198 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_STRING * ASN1_STRING_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_KEY_new @ 0002c19c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_KEY * EC_KEY_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_new @ 0002c1a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_KEY_set_public_key @ 0002c1a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_KEY_set_public_key(EC_KEY *key,EC_POINT *pub)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ASN1_INTEGER_free @ 0002c1a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_INTEGER_free(ASN1_INTEGER *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_CTX_new @ 0002c1ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BN_CTX * BN_CTX_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_add_lock_callback @ 0002c1b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_add_lock_callback(func *func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_register_ciphers @ 0002c1b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_register_ciphers(ENGINE *e)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_meth_set_signctx @ 0002c1b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_signctx(EVP_PKEY_METHOD *pmeth,signctx_init *signctx_init,signctx *signctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION PKCS7_SIGNER_INFO_get0_algs @ 0002c1bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PKCS7_SIGNER_INFO_get0_algs
               (PKCS7_SIGNER_INFO *si,EVP_PKEY **pk,X509_ALGOR **pdig,X509_ALGOR **psig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_mem_functions @ 0002c1c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_ciphers @ 0002c1c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ciphers(ENGINE *e,ENGINE_CIPHERS_PTR f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ASN1_STRING_data @ 0002c1c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * ASN1_STRING_data(ASN1_STRING *x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_GROUP_new_curve_GFp @ 0002c1cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_GROUP * EC_GROUP_new_curve_GFp(BIGNUM *p,BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_free @ 0002c1d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_free(EVP_PKEY *pkey)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_GROUP_set_generator @ 0002c1d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_GROUP_set_generator(EC_GROUP *group,EC_POINT *generator,BIGNUM *order,BIGNUM *cofactor)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION PKCS8_pkey_get0 @ 0002c1d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PKCS8_pkey_get0(ASN1_OBJECT **ppkalg,uchar **pk,int *ppklen,X509_ALGOR **pa,
                   PKCS8_PRIV_KEY_INFO *p8)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 0002c1dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_name @ 0002c1e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_name(ENGINE *e,char *name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ASN1_INTEGER_to_BN @ 0002c1e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * ASN1_INTEGER_to_BN(ASN1_INTEGER *ai,BIGNUM *bn)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_digests @ 0002c1e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_digests(ENGINE *e,ENGINE_DIGESTS_PTR f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION X509_ALGOR_get0 @ 0002c1ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_ALGOR_get0(ASN1_OBJECT **paobj,int *pptype,void **ppval,X509_ALGOR *algor)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION PKCS7_RECIP_INFO_get0_alg @ 0002c1f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PKCS7_RECIP_INFO_get0_alg(PKCS7_RECIP_INFO *ri,X509_ALGOR **penc)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_dec2bn @ 0002c1f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_dec2bn(BIGNUM **a,char *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0002c1f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DH_compute_key @ 0002c1fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DH_compute_key(uchar *key,BIGNUM *pub_key,DH *dh)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_GROUP_set_curve_name @ 0002c200 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EC_GROUP_set_curve_name(EC_GROUP *group,int nid)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_POINT_new @ 0002c204 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_POINT * EC_POINT_new(EC_GROUP *group)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_mod_add @ 0002c208 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_add(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BIO_printf @ 0002c20c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_printf(BIO *bio,char *format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_dup @ 0002c210 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_dup(BIGNUM *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_meth_set_sign @ 0002c214 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_sign(EVP_PKEY_METHOD *pmeth,sign_init *sign_init,sign *sign)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION d2i_ASN1_OBJECT @ 0002c21c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_OBJECT * d2i_ASN1_OBJECT(ASN1_OBJECT **a,uchar **pp,long length)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION X509_PUBKEY_set @ 0002c220 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_PUBKEY_set(X509_PUBKEY **x,EVP_PKEY *pkey)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION i2d_ASN1_INTEGER @ 0002c224 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2d_ASN1_INTEGER(ASN1_INTEGER *a,uchar **out)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_ctrl_function @ 0002c228 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ctrl_function(ENGINE *e,ENGINE_CTRL_FUNC_PTR ctrl_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_destroy_function @ 0002c22c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 0002c230 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_load_strings @ 0002c234 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION OBJ_nid2obj @ 0002c238 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_OBJECT * OBJ_nid2obj(int n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_sub @ 0002c23c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_sub(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0002c240 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION X509_PUBKEY_get @ 0002c244 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * X509_PUBKEY_get(X509_PUBKEY *key)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_new @ 0002c248 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * EVP_PKEY_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_CTX_ctrl @ 0002c24c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_CTX_ctrl(EVP_PKEY_CTX *ctx,int keytype,int optype,int cmd,int p1,void *p2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ASN1_BIT_STRING_free @ 0002c250 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_BIT_STRING_free(ASN1_BIT_STRING *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_POINT_mul @ 0002c254 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_POINT_mul(EC_GROUP *group,EC_POINT *r,BIGNUM *n,EC_POINT *q,BIGNUM *m,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CMS_RecipientInfo_ktri_get0_algs @ 0002c258 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMS_RecipientInfo_ktri_get0_algs
              (CMS_RecipientInfo *ri,EVP_PKEY **pk,X509 **recip,X509_ALGOR **palg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_CTX_start @ 0002c25c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_CTX_start(BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_GROUP_get_curve_name @ 0002c260 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_GROUP_get_curve_name(EC_GROUP *group)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_CTX_get @ 0002c264 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_CTX_get(BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_ex_data_implementation @ 0002c268 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ASN1_STRING_set @ 0002c26c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ASN1_STRING_set(ASN1_STRING *str,void *data,int len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_copy_parameters @ 0002c278 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_copy_parameters(EVP_PKEY *to,EVP_PKEY *from)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_DigestFinal_ex @ 0002c27c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_DigestFinal_ex(EVP_MD_CTX *ctx,uchar *md,uint *s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_assign @ 0002c280 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_assign(EVP_PKEY *pkey,int type,void *key)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_meth_set_paramgen @ 0002c284 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_paramgen
               (EVP_PKEY_METHOD *pmeth,paramgen_init *paramgen_init,paramgen *paramgen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_KEY_set_group @ 0002c288 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_KEY_set_group(EC_KEY *key,EC_GROUP *group)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_print @ 0002c28c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_print(void *fp,BIGNUM *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ASN1_STRING_free @ 0002c290 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_STRING_free(ASN1_STRING *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_unload_strings @ 0002c294 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DH_free @ 0002c298 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DH_free(DH *dh)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_CTX_get0_peerkey @ 0002c29c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * EVP_PKEY_CTX_get0_peerkey(EVP_PKEY_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_CTX_get_data @ 0002c2a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EVP_PKEY_CTX_get_data(EVP_PKEY_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 0002c2a4 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_free @ 0002c2a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_free(BIGNUM *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_mod_exp @ 0002c2ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_exp(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ASN1_TYPE_get @ 0002c2b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ASN1_TYPE_get(ASN1_TYPE *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0002c2b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_to_ASN1_INTEGER @ 0002c2b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_INTEGER * BN_to_ASN1_INTEGER(BIGNUM *bn,ASN1_INTEGER *ai)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_copy @ 0002c2bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_copy(BIGNUM *a,BIGNUM *b)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_GROUP_get_order @ 0002c2c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_GROUP_get_order(EC_GROUP *group,BIGNUM *order,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_put_error @ 0002c2c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION X509_PUBKEY_get0_param @ 0002c2c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_PUBKEY_get0_param
              (ASN1_OBJECT **ppkalg,uchar **pk,int *ppklen,X509_ALGOR **pa,X509_PUBKEY *pub)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ASN1_OBJECT_free @ 0002c2cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_OBJECT_free(ASN1_OBJECT *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION OBJ_obj2nid @ 0002c2d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OBJ_obj2nid(ASN1_OBJECT *o)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_div @ 0002c2d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_div(BIGNUM *dv,BIGNUM *rem,BIGNUM *m,BIGNUM *d,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0002c2d8 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_POINT_free @ 0002c2dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EC_POINT_free(EC_POINT *point)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_cmp @ 0002c2e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_cmp(BIGNUM *a,BIGNUM *b)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CMS_SignerInfo_get0_algs @ 0002c2e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMS_SignerInfo_get0_algs
               (CMS_SignerInfo *si,EVP_PKEY **pk,X509 **signer,X509_ALGOR **pdig,X509_ALGOR **psig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EC_KEY_get0_private_key @ 0002c2e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * EC_KEY_get0_private_key(EC_KEY *key)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_asn1_set_ctrl @ 0002c2ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_asn1_set_ctrl(EVP_PKEY_ASN1_METHOD *ameth,pkey_ctrl *pkey_ctrl)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_mod_mul @ 0002c2f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_mul(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


