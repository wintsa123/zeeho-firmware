/* Ghidra decompilation; not original vendor source. */
/* Program: libubsec.so | Language: ARM:LE:32:v8 */

/* FUNCTION _init @ 00010dfc */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = entry();
  return iVar1;
}



/* FUNCTION ENGINE_set_id @ 00010e1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_id(ENGINE *e,char *id)

{
  int iVar1;
  
  iVar1 = ENGINE_set_id(e,id);
  return iVar1;
}



/* FUNCTION DSA_SIG_new @ 00010e28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_SIG * DSA_SIG_new(void)

{
  DSA_SIG *pDVar1;
  
  pDVar1 = DSA_SIG_new();
  return pDVar1;
}



/* FUNCTION BN_init @ 00010e34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_init(BIGNUM *param_1)

{
  BN_init(param_1);
  return;
}



/* FUNCTION BN_num_bits @ 00010e40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_num_bits(BIGNUM *a)

{
  int iVar1;
  
  iVar1 = BN_num_bits(a);
  return iVar1;
}



/* FUNCTION CRYPTO_set_locking_callback @ 00010e4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_locking_callback(func *func)

{
  CRYPTO_set_locking_callback(func);
  return;
}



/* FUNCTION ENGINE_set_init_function @ 00010e64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_init_function(e,init_f);
  return iVar1;
}



/* FUNCTION ENGINE_get_static_state @ 00010e70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ENGINE_get_static_state(void)

{
  void *pvVar1;
  
  pvVar1 = ENGINE_get_static_state();
  return pvVar1;
}



/* FUNCTION CRYPTO_set_dynlock_destroy_callback @ 00010e7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function *dyn_destroy_function)

{
  CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function);
  return;
}



/* FUNCTION DH_OpenSSL @ 00010e88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_OpenSSL(void)

{
  DH_METHOD *pDVar1;
  
  pDVar1 = DH_OpenSSL();
  return pDVar1;
}



/* FUNCTION CRYPTO_set_dynlock_lock_callback @ 00010e94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
  CRYPTO_set_dynlock_lock_callback(dyn_lock_function);
  return;
}



/* FUNCTION CRYPTO_set_dynlock_create_callback @ 00010ea0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
  CRYPTO_set_dynlock_create_callback(dyn_create_function);
  return;
}



/* FUNCTION BN_rand_range @ 00010eac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_rand_range(BIGNUM *rnd,BIGNUM *range)

{
  int iVar1;
  
  iVar1 = BN_rand_range(rnd,range);
  return iVar1;
}



/* FUNCTION ERR_set_implementation @ 00010eb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_implementation(ERR_FNS *fns)

{
  int iVar1;
  
  iVar1 = ERR_set_implementation(fns);
  return iVar1;
}



/* FUNCTION ENGINE_set_finish_function @ 00010ec4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_finish_function(e,finish_f);
  return iVar1;
}



/* FUNCTION RSA_PKCS1_SSLeay @ 00010ed0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_METHOD * RSA_PKCS1_SSLeay(void)

{
  RSA_METHOD *pRVar1;
  
  pRVar1 = RSA_PKCS1_SSLeay();
  return pRVar1;
}



/* FUNCTION CRYPTO_free @ 00010edc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_free(void *ptr)

{
  CRYPTO_free(ptr);
  return;
}



/* FUNCTION ENGINE_set_DSA @ 00010ee8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DSA(ENGINE *e,DSA_METHOD *dsa_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_DSA(e,dsa_meth);
  return iVar1;
}



/* FUNCTION ENGINE_set_cmd_defns @ 00010ef4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_cmd_defns(ENGINE *e,ENGINE_CMD_DEFN *defns)

{
  int iVar1;
  
  iVar1 = ENGINE_set_cmd_defns(e,defns);
  return iVar1;
}



/* FUNCTION BN_bin2bn @ 00010f00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_bin2bn(uchar *s,int len,BIGNUM *ret)

{
  BIGNUM *pBVar1;
  
  pBVar1 = BN_bin2bn(s,len,ret);
  return pBVar1;
}



/* FUNCTION DSO_load @ 00010f0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
  DSO *pDVar1;
  
  pDVar1 = DSO_load(dso,filename,meth,flags);
  return pDVar1;
}



/* FUNCTION BUF_strdup @ 00010f18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * BUF_strdup(char *str)

{
  char *pcVar1;
  
  pcVar1 = BUF_strdup(str);
  return pcVar1;
}



/* FUNCTION ERR_get_next_error_library @ 00010f24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_get_next_error_library(void)

{
  int iVar1;
  
  iVar1 = ERR_get_next_error_library();
  return iVar1;
}



/* FUNCTION DSA_OpenSSL @ 00010f30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_METHOD * DSA_OpenSSL(void)

{
  DSA_METHOD *pDVar1;
  
  pDVar1 = DSA_OpenSSL();
  return pDVar1;
}



/* FUNCTION bn_expand2 @ 00010f3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * bn_expand2(BIGNUM *a,int words)

{
  BIGNUM *pBVar1;
  
  pBVar1 = bn_expand2(a,words);
  return pBVar1;
}



/* FUNCTION BN_new @ 00010f48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_new(void)

{
  BIGNUM *pBVar1;
  
  pBVar1 = BN_new();
  return pBVar1;
}



/* FUNCTION BN_clear_free @ 00010f54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_clear_free(BIGNUM *a)

{
  BN_clear_free(a);
  return;
}



/* FUNCTION CRYPTO_set_add_lock_callback @ 00010f60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_add_lock_callback(func *func)

{
  CRYPTO_set_add_lock_callback(func);
  return;
}



/* FUNCTION CRYPTO_set_mem_functions @ 00010f6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
  int iVar1;
  
  iVar1 = CRYPTO_set_mem_functions(m,r,f);
  return iVar1;
}



/* FUNCTION ENGINE_set_name @ 00010f78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_name(ENGINE *e,char *name)

{
  int iVar1;
  
  iVar1 = ENGINE_set_name(e,name);
  return iVar1;
}



/* FUNCTION ENGINE_set_ctrl_function @ 00010f84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ctrl_function(ENGINE *e,ENGINE_CTRL_FUNC_PTR ctrl_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_ctrl_function(e,ctrl_f);
  return iVar1;
}



/* FUNCTION ENGINE_set_destroy_function @ 00010f90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_destroy_function(e,destroy_f);
  return iVar1;
}



/* FUNCTION ERR_load_strings @ 00010f9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_load_strings(lib,str);
  return;
}



/* FUNCTION CRYPTO_set_ex_data_implementation @ 00010fa8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
  int iVar1;
  
  iVar1 = CRYPTO_set_ex_data_implementation(i);
  return iVar1;
}



/* FUNCTION DSO_bind_func @ 00010fb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO_FUNC_TYPE DSO_bind_func(DSO *dso,char *symname)

{
  DSO_FUNC_TYPE pDVar1;
  
  pDVar1 = DSO_bind_func(dso,symname);
  return pDVar1;
}



/* FUNCTION DSO_free @ 00010fc0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSO_free(DSO *dso)

{
  int iVar1;
  
  iVar1 = DSO_free(dso);
  return iVar1;
}



/* FUNCTION ENGINE_set_DH @ 00010fcc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DH(ENGINE *e,DH_METHOD *dh_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_DH(e,dh_meth);
  return iVar1;
}



/* FUNCTION ERR_unload_strings @ 00010fd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_unload_strings(lib,str);
  return;
}



/* FUNCTION ENGINE_set_RSA @ 00010fe4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_RSA(e,rsa_meth);
  return iVar1;
}



/* FUNCTION BN_free @ 00010ff0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_free(BIGNUM *a)

{
  BN_free(a);
  return;
}



/* FUNCTION BN_mod_exp @ 00010ffc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_exp(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  
  iVar1 = BN_mod_exp(r,a,p,m,ctx);
  return iVar1;
}



/* FUNCTION strcmp @ 00011008 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION ERR_put_error @ 00011014 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
  ERR_put_error(lib,func,reason,file,line);
  return;
}



/* FUNCTION __cxa_finalize @ 00011020 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 0001102c */

/* WARNING: Removing unreachable block (ram,0x00011040) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011050 @ 00011050 */

/* WARNING: Removing unreachable block (ram,0x0001107c) */
/* WARNING: Removing unreachable block (ram,0x00011088) */
/* WARNING: Removing unreachable block (ram,0x0001108c) */

void FUN_00011050(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011100 */

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_0001b5fc);
    FUN_00011050();
    __bss_start__ = 1;
    return;
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011168 */

/* WARNING: Removing unreachable block (ram,0x000110d4) */
/* WARNING: Removing unreachable block (ram,0x000110e0) */
/* WARNING: Removing unreachable block (ram,0x000110e4) */

void _INIT_0(void)

{
  if (DAT_0001b400 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}



/* FUNCTION FUN_000111b0 @ 000111b0 */

undefined4 FUN_000111b0(void)

{
  if (DAT_0001b760 != (void *)0x0) {
    CRYPTO_free(DAT_0001b760);
  }
  DAT_0001b760 = (void *)0x0;
  if (DAT_0001b600 == 0) {
    ERR_unload_strings(DAT_0001b764,(ERR_STRING_DATA *)&DAT_0001b608);
    ERR_unload_strings(DAT_0001b764,(ERR_STRING_DATA *)&DAT_0001b670);
    ERR_unload_strings(0,(ERR_STRING_DATA *)&DAT_0001b6c0);
    DAT_0001b600 = 1;
  }
  return 1;
}



/* FUNCTION FUN_00011238 @ 00011238 */

bool FUN_00011238(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  if (param_2 != 200) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,100,0x66,"e_ubsec.c",0x232);
    return false;
  }
  if (param_4 == (char *)0x0) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,100,0x43,"e_ubsec.c",0x227);
  }
  else {
    if (DAT_0001b768 == 0) {
      if (DAT_0001b760 != (void *)0x0) {
        CRYPTO_free(DAT_0001b760);
      }
      DAT_0001b760 = (char *)0x0;
      DAT_0001b760 = BUF_strdup(param_4);
      return DAT_0001b760 != (char *)0x0;
    }
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,100,100,"e_ubsec.c",0x22b);
  }
  return false;
}



/* FUNCTION FUN_000114a0 @ 000114a0 */

void FUN_000114a0(uchar *param_1,BIGNUM *param_2,DH *param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  DH_METHOD *pDVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  int local_2c [2];
  
  local_2c[0] = BN_num_bits(param_3->p);
  iVar2 = (*DAT_0001b774)("/dev/ubskey");
  pcVar1 = DAT_0001b780;
  if (iVar2 < 1) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x65,0x6c,"e_ubsec.c",0x38d);
  }
  else {
    puVar7 = param_3->priv_key->d;
    iVar3 = BN_num_bits(param_3->priv_key);
    puVar8 = param_2->d;
    iVar4 = BN_num_bits(param_2);
    puVar9 = param_3->p->d;
    iVar5 = BN_num_bits(param_3->p);
    iVar3 = (*pcVar1)(iVar2,puVar7,iVar3,puVar8,iVar4,puVar9,iVar5,param_1,local_2c);
    if (iVar3 == 0) {
      (*DAT_0001b778)(iVar2);
      (*DAT_0001b770)(local_2c[0]);
      return;
    }
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x65,0x6a,"e_ubsec.c",0x39d);
    (*DAT_0001b778)(iVar2);
  }
  pDVar6 = DH_OpenSSL();
  (*pDVar6->compute_key)(param_1,param_2,param_3);
  return;
}



/* FUNCTION FUN_00011634 @ 00011634 */

int FUN_00011634(DH *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  DH_METHOD *pDVar5;
  BIGNUM *pBVar6;
  ulong *puVar7;
  ulong *puVar8;
  BIGNUM *a;
  BIGNUM *pBVar9;
  int iVar10;
  ulong *puVar11;
  ulong *puVar12;
  int local_30;
  int local_2c [2];
  
  a = param_1->priv_key;
  local_30 = 0;
  local_2c[0] = 0;
  if (a == (BIGNUM *)0x0) {
    a = BN_new();
    if (a == (BIGNUM *)0x0) {
      return 0;
    }
    local_2c[0] = BN_num_bits(param_1->p);
    pBVar9 = param_1->p;
    if (pBVar9->top <= a->dmax) goto LAB_000118b4;
    pBVar9 = bn_expand2(a,pBVar9->top);
    if (pBVar9 == (BIGNUM *)0x0) {
      return 0;
    }
    do {
      pBVar9 = param_1->p;
LAB_000118b4:
      iVar10 = BN_rand_range(a,pBVar9);
      if (iVar10 == 0) {
        return 0;
      }
    } while (a->top == 0);
    iVar10 = BN_num_bits(a);
  }
  else {
    iVar10 = 0;
  }
  pBVar9 = param_1->pub_key;
  if (pBVar9 == (BIGNUM *)0x0) {
    pBVar9 = BN_new();
    if (pBVar9 != (BIGNUM *)0x0) {
      local_30 = BN_num_bits(param_1->p);
      iVar2 = param_1->p->top;
      if ((iVar2 <= pBVar9->dmax) || (pBVar6 = bn_expand2(pBVar9,iVar2), pBVar6 != (BIGNUM *)0x0))
      goto LAB_00011668;
    }
    return 0;
  }
LAB_00011668:
  iVar2 = (*DAT_0001b774)("/dev/ubskey");
  pcVar1 = DAT_0001b77c;
  if (iVar2 < 1) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x6f,0x6c,"e_ubsec.c",0x3d5);
    pDVar5 = DH_OpenSSL();
    iVar10 = (*pDVar5->generate_key)(param_1);
    return iVar10;
  }
  puVar7 = a->d;
  puVar12 = param_1->g->d;
  puVar11 = pBVar9->d;
  iVar3 = BN_num_bits(param_1->g);
  puVar8 = param_1->p->d;
  iVar4 = BN_num_bits(param_1->p);
  iVar10 = (*pcVar1)(iVar2,puVar7,local_2c,puVar11,&local_30,puVar12,iVar3,puVar8,iVar4,0,0,iVar10);
  if (iVar10 != 0) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x6f,0x6a,"e_ubsec.c",1000);
    (*DAT_0001b778)(iVar2);
    pDVar5 = DH_OpenSSL();
    iVar10 = (*pDVar5->generate_key)(param_1);
    return iVar10;
  }
  (*DAT_0001b778)(iVar2);
  iVar10 = local_30 + 0x1f;
  param_1->pub_key = pBVar9;
  if (iVar10 < 0) {
    iVar10 = local_30 + 0x3e;
  }
  iVar2 = local_2c[0] + 0x1f;
  if (iVar2 < 0) {
    iVar2 = local_2c[0] + 0x3e;
  }
  pBVar9->top = iVar10 >> 5;
  param_1->priv_key = a;
  a->top = iVar2 >> 5;
  return 1;
}



/* FUNCTION FUN_00011bbc @ 00011bbc */

int FUN_00011bbc(undefined4 param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BIGNUM *param_5,
                BN_CTX *param_6)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  BIGNUM *pBVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  int local_2c [2];
  
  local_2c[0] = 0;
  if (DAT_0001b768 == 0) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x6a,0x69,"e_ubsec.c",0x23d);
    return 0;
  }
  local_2c[0] = BN_num_bits(param_5);
  if (DAT_0001b604 < local_2c[0]) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    iVar3 = 0x244;
    iVar2 = 0x6b;
  }
  else {
    if ((param_2->dmax < param_5->top) &&
       (pBVar6 = bn_expand2(param_2,param_5->top), pBVar6 == (BIGNUM *)0x0)) {
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x6a,0x65,"e_ubsec.c",0x249);
      return 0;
    }
    iVar2 = (*DAT_0001b774)("/dev/ubskey");
    pcVar1 = DAT_0001b784;
    if (0 < iVar2) {
      puVar7 = param_3->d;
      iVar3 = BN_num_bits(param_3);
      puVar9 = param_5->d;
      iVar4 = BN_num_bits(param_5);
      puVar8 = param_4->d;
      iVar5 = BN_num_bits(param_4);
      iVar3 = (*pcVar1)(iVar2,puVar7,iVar3,puVar9,iVar4,puVar8,iVar5,param_2->d,local_2c);
      if (iVar3 == 0) {
        (*DAT_0001b778)(iVar2);
        iVar2 = BN_num_bits(param_5);
        iVar3 = iVar2 + 0x1f;
        if (iVar3 < 0) {
          iVar3 = iVar2 + 0x3e;
        }
        param_2->top = iVar3 >> 5;
        return 1;
      }
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x6a,0x6a,"e_ubsec.c",599);
      (*DAT_0001b778)(iVar2);
      goto LAB_00011d80;
    }
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    iVar3 = 0x24f;
    iVar2 = 0x6c;
  }
  ERR_put_error(DAT_0001b764,0x6a,iVar2,"e_ubsec.c",iVar3);
LAB_00011d80:
  iVar2 = BN_mod_exp(param_2,param_3,param_4,param_5,param_6);
  return iVar2;
}



/* FUNCTION FUN_00011e8c @ 00011e8c */

undefined4 FUN_00011e8c(void)

{
  DSO_FUNC_TYPE pDVar1;
  DSO_FUNC_TYPE pDVar2;
  DSO_FUNC_TYPE pDVar3;
  DSO_FUNC_TYPE pDVar4;
  DSO_FUNC_TYPE pDVar5;
  DSO_FUNC_TYPE pDVar6;
  DSO_FUNC_TYPE pDVar7;
  DSO_FUNC_TYPE pDVar8;
  DSO_FUNC_TYPE pDVar9;
  DSO_FUNC_TYPE pDVar10;
  DSO_FUNC_TYPE pDVar11;
  DSO_FUNC_TYPE pDVar12;
  DSO_FUNC_TYPE pDVar13;
  int iVar14;
  int iVar15;
  char *filename;
  
  if (DAT_0001b768 == (DSO *)0x0) {
    filename = DAT_0001b760;
    if (DAT_0001b760 == (char *)0x0) {
      filename = "ubsec";
    }
    DAT_0001b768 = DSO_load((DSO *)0x0,filename,(DSO_METHOD *)0x0,0);
    if (DAT_0001b768 == (DSO *)0x0) {
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x69,0x67,"e_ubsec.c",0x19e);
    }
    else {
      pDVar1 = DSO_bind_func(DAT_0001b768,"ubsec_bytes_to_bits");
      if ((((((pDVar1 == (DSO_FUNC_TYPE)0x0) ||
             (pDVar2 = DSO_bind_func(DAT_0001b768,"ubsec_bits_to_bytes"),
             pDVar2 == (DSO_FUNC_TYPE)0x0)) ||
            (pDVar3 = DSO_bind_func(DAT_0001b768,"ubsec_open"), pDVar3 == (DSO_FUNC_TYPE)0x0)) ||
           (((pDVar4 = DSO_bind_func(DAT_0001b768,"ubsec_close"), pDVar4 == (DSO_FUNC_TYPE)0x0 ||
             (pDVar5 = DSO_bind_func(DAT_0001b768,"diffie_hellman_generate_ioctl"),
             pDVar5 == (DSO_FUNC_TYPE)0x0)) ||
            ((pDVar6 = DSO_bind_func(DAT_0001b768,"diffie_hellman_agree_ioctl"),
             pDVar6 == (DSO_FUNC_TYPE)0x0 ||
             ((pDVar7 = DSO_bind_func(DAT_0001b768,"rsa_mod_exp_ioctl"),
              pDVar7 == (DSO_FUNC_TYPE)0x0 ||
              (pDVar8 = DSO_bind_func(DAT_0001b768,"rsa_mod_exp_crt_ioctl"),
              pDVar8 == (DSO_FUNC_TYPE)0x0)))))))) ||
          (pDVar9 = DSO_bind_func(DAT_0001b768,"dsa_sign_ioctl"), pDVar9 == (DSO_FUNC_TYPE)0x0)) ||
         ((((pDVar10 = DSO_bind_func(DAT_0001b768,"dsa_verify_ioctl"), pDVar10 == (DSO_FUNC_TYPE)0x0
            || (pDVar11 = DSO_bind_func(DAT_0001b768,"math_accelerate_ioctl"),
               pDVar11 == (DSO_FUNC_TYPE)0x0)) ||
           (pDVar12 = DSO_bind_func(DAT_0001b768,"rng_ioctl"), pDVar12 == (DSO_FUNC_TYPE)0x0)) ||
          (pDVar13 = DSO_bind_func(DAT_0001b768,"ubsec_max_key_len_ioctl"),
          pDVar13 == (DSO_FUNC_TYPE)0x0)))) {
        if (DAT_0001b764 == 0) {
          DAT_0001b764 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b764,0x69,0x67,"e_ubsec.c",0x1c2);
      }
      else {
        DAT_0001b76c = pDVar1;
        DAT_0001b770 = pDVar2;
        DAT_0001b774 = pDVar3;
        DAT_0001b778 = pDVar4;
        DAT_0001b77c = pDVar5;
        DAT_0001b780 = pDVar6;
        DAT_0001b784 = pDVar7;
        DAT_0001b788 = pDVar8;
        DAT_0001b78c = pDVar9;
        DAT_0001b790 = pDVar10;
        DAT_0001b794 = pDVar11;
        DAT_0001b798 = pDVar12;
        DAT_0001b79c = pDVar13;
        iVar14 = (*pDVar3)("/dev/ubskey");
        if ((0 < iVar14) && (iVar15 = (*DAT_0001b79c)(iVar14,&DAT_0001b604), iVar15 == 0)) {
          (*DAT_0001b778)(iVar14);
          return 1;
        }
        if (DAT_0001b764 == 0) {
          DAT_0001b764 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b764,0x69,0x6c,"e_ubsec.c",0x1e1);
      }
    }
  }
  else {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x69,100,"e_ubsec.c",0x196);
  }
  if (DAT_0001b768 != (DSO *)0x0) {
    DSO_free(DAT_0001b768);
  }
  DAT_0001b79c = (DSO_FUNC_TYPE)0x0;
  DAT_0001b798 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b794 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b790 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b78c = (DSO_FUNC_TYPE)0x0;
  DAT_0001b788 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b784 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b780 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b77c = (DSO_FUNC_TYPE)0x0;
  DAT_0001b778 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b774 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b770 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b76c = (DSO_FUNC_TYPE)0x0;
  DAT_0001b768 = (DSO *)0x0;
  return 0;
}



/* FUNCTION FUN_0001228c @ 0001228c */

DSA_SIG * FUN_0001228c(uchar *param_1,int param_2,DSA *param_3)

{
  code *pcVar1;
  BIGNUM *a;
  BIGNUM *a_00;
  undefined4 uVar2;
  BIGNUM *pBVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  DSA_SIG *pDVar9;
  DSA_METHOD *pDVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  undefined4 local_44;
  undefined4 local_40;
  BIGNUM BStack_3c;
  
  local_44 = 0xa0;
  local_40 = 0xa0;
  BN_init(&BStack_3c);
  a = BN_new();
  a_00 = BN_new();
  if (a == (BIGNUM *)0x0 || a_00 == (BIGNUM *)0x0) {
LAB_00012528:
    if (a_00 != (BIGNUM *)0x0) {
      BN_free(a_00);
    }
  }
  else {
    uVar2 = (*DAT_0001b76c)(param_1,param_2);
    if (((a_00->dmax < 5) && (pBVar3 = bn_expand2(a_00,5), pBVar3 == (BIGNUM *)0x0)) ||
       ((a->dmax < 5 && (pBVar3 = bn_expand2(a,5), pBVar3 == (BIGNUM *)0x0)))) {
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x66,0x65,"e_ubsec.c",0x301);
      goto LAB_00012528;
    }
    pBVar3 = BN_bin2bn(param_1,param_2,&BStack_3c);
    if (pBVar3 == (BIGNUM *)0x0) {
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x66,0x65,"e_ubsec.c",0x306);
      goto LAB_00012528;
    }
    iVar4 = (*DAT_0001b774)("/dev/ubskey");
    pcVar1 = DAT_0001b78c;
    if (iVar4 < 1) {
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x66,0x6c,"e_ubsec.c",0x30d);
    }
    else {
      puVar11 = param_3->p->d;
      iVar5 = BN_num_bits(param_3->p);
      puVar13 = param_3->q->d;
      iVar6 = BN_num_bits(param_3->q);
      puVar12 = param_3->g->d;
      iVar7 = BN_num_bits(param_3->g);
      puVar14 = param_3->priv_key->d;
      iVar8 = BN_num_bits(param_3->priv_key);
      iVar5 = (*pcVar1)(iVar4,0,param_1,uVar2,0,0,puVar11,iVar5,puVar13,iVar6,puVar12,iVar7,puVar14,
                        iVar8,a_00->d,&local_40,a->d,&local_44);
      if (iVar5 == 0) {
        (*DAT_0001b778)(iVar4);
        a_00->top = 5;
        a->top = 5;
        pDVar9 = DSA_SIG_new();
        if (pDVar9 != (DSA_SIG *)0x0) {
          pDVar9->r = a_00;
          pDVar9->s = a;
          goto LAB_00012454;
        }
        if (DAT_0001b764 == 0) {
          DAT_0001b764 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b764,0x66,0x65,"e_ubsec.c",0x333);
        goto LAB_00012528;
      }
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x66,0x6a,"e_ubsec.c",0x324);
      (*DAT_0001b778)(iVar4);
    }
    pDVar10 = DSA_OpenSSL();
    pDVar9 = (*pDVar10->dsa_do_sign)(param_1,param_2,param_3);
    if (pDVar9 != (DSA_SIG *)0x0) goto LAB_00012454;
    BN_free(a_00);
  }
  if (a == (BIGNUM *)0x0) {
    pDVar9 = (DSA_SIG *)0x0;
  }
  else {
    pDVar9 = (DSA_SIG *)0x0;
    BN_free(a);
  }
LAB_00012454:
  BN_clear_free(&BStack_3c);
  return pDVar9;
}



/* FUNCTION FUN_00012658 @ 00012658 */

int FUN_00012658(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5,
                BN_MONT_CTX *param_6)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  RSA_METHOD *pRVar6;
  BIGNUM *pBVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  int local_2c [2];
  
  iVar2 = BN_num_bits(param_4);
  if (DAT_0001b604 < iVar2) {
    pRVar6 = RSA_PKCS1_SSLeay();
    iVar2 = (*pRVar6->bn_mod_exp)(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    local_2c[0] = 0;
    if (DAT_0001b768 != 0) {
      local_2c[0] = BN_num_bits(param_4);
      if (DAT_0001b604 < local_2c[0]) {
        if (DAT_0001b764 == 0) {
          DAT_0001b764 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b764,0x6a,0x6b,"e_ubsec.c",0x244);
      }
      else {
        if ((param_1->dmax < param_4->top) &&
           (pBVar7 = bn_expand2(param_1,param_4->top), pBVar7 == (BIGNUM *)0x0)) {
          if (DAT_0001b764 == 0) {
            DAT_0001b764 = ERR_get_next_error_library();
          }
          ERR_put_error(DAT_0001b764,0x6a,0x65,"e_ubsec.c",0x249);
          return 0;
        }
        iVar2 = (*DAT_0001b774)("/dev/ubskey");
        pcVar1 = DAT_0001b784;
        if (iVar2 < 1) {
          if (DAT_0001b764 == 0) {
            DAT_0001b764 = ERR_get_next_error_library();
          }
          ERR_put_error(DAT_0001b764,0x6a,0x6c,"e_ubsec.c",0x24f);
        }
        else {
          puVar8 = param_2->d;
          iVar3 = BN_num_bits(param_2);
          puVar10 = param_4->d;
          iVar4 = BN_num_bits(param_4);
          puVar9 = param_3->d;
          iVar5 = BN_num_bits(param_3);
          iVar3 = (*pcVar1)(iVar2,puVar8,iVar3,puVar10,iVar4,puVar9,iVar5,param_1->d,local_2c);
          if (iVar3 == 0) {
            (*DAT_0001b778)(iVar2);
            iVar2 = BN_num_bits(param_4);
            iVar3 = iVar2 + 0x1f;
            if (iVar3 < 0) {
              iVar3 = iVar2 + 0x3e;
            }
            param_1->top = iVar3 >> 5;
            return 1;
          }
          if (DAT_0001b764 == 0) {
            DAT_0001b764 = ERR_get_next_error_library();
          }
          ERR_put_error(DAT_0001b764,0x6a,0x6a,"e_ubsec.c",599);
          (*DAT_0001b778)(iVar2);
        }
      }
      iVar2 = BN_mod_exp(param_1,param_2,param_3,param_4,param_5);
      return iVar2;
    }
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x6a,0x69,"e_ubsec.c",0x23d);
    iVar2 = 0;
  }
  return iVar2;
}



/* FUNCTION FUN_00012974 @ 00012974 */

int FUN_00012974(BIGNUM *param_1,BIGNUM *param_2,RSA *param_3,BN_CTX *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  BIGNUM *pBVar9;
  RSA_METHOD *pRVar10;
  ulong *puVar11;
  ulong *puVar12;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  BIGNUM *a_02;
  ulong *puVar16;
  BIGNUM *a_03;
  int local_2c [2];
  
  a = param_3->p;
  if ((((a == (BIGNUM *)0x0) || (a_00 = param_3->q, a_00 == (BIGNUM *)0x0)) ||
      (a_01 = param_3->dmp1, a_01 == (BIGNUM *)0x0)) ||
     ((a_02 = param_3->dmq1, a_02 == (BIGNUM *)0x0 || (a_03 = param_3->iqmp, a_03 == (BIGNUM *)0x0))
     )) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x6c,0x68,"e_ubsec.c",0x26a);
    return 0;
  }
  iVar2 = BN_num_bits(a);
  local_2c[0] = BN_num_bits(a_00);
  local_2c[0] = iVar2 + local_2c[0];
  if (DAT_0001b604 < local_2c[0]) {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x6e,0x6b,"e_ubsec.c",0x287);
  }
  else {
    iVar2 = a->top + a_00->top;
    if ((param_1->dmax <= iVar2) &&
       (pBVar9 = bn_expand2(param_1,iVar2 + 1), pBVar9 == (BIGNUM *)0x0)) {
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x6e,0x65,"e_ubsec.c",0x28c);
      return 0;
    }
    iVar2 = (*DAT_0001b774)("/dev/ubskey");
    pcVar1 = DAT_0001b788;
    if (iVar2 < 1) {
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x6e,0x6c,"e_ubsec.c",0x292);
    }
    else {
      puVar11 = param_2->d;
      iVar3 = BN_num_bits(param_2);
      puVar12 = a_03->d;
      iVar4 = BN_num_bits(a_03);
      puVar13 = a_01->d;
      iVar5 = BN_num_bits(a_01);
      puVar14 = a->d;
      iVar6 = BN_num_bits(a);
      puVar16 = a_02->d;
      iVar7 = BN_num_bits(a_02);
      puVar15 = a_00->d;
      iVar8 = BN_num_bits(a_00);
      iVar3 = (*pcVar1)(iVar2,puVar11,iVar3,puVar12,iVar4,puVar13,iVar5,puVar14,iVar6,puVar16,iVar7,
                        puVar15,iVar8,param_1->d,local_2c);
      if (iVar3 == 0) {
        (*DAT_0001b778)(iVar2);
        iVar2 = BN_num_bits(a);
        iVar3 = BN_num_bits(a_00);
        iVar4 = iVar2 + iVar3 + 0x1f;
        if (iVar4 < 0) {
          iVar4 = iVar2 + iVar3 + 0x3e;
        }
        param_1->top = iVar4 >> 5;
        return 1;
      }
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x6e,0x6a,"e_ubsec.c",0x29f);
      (*DAT_0001b778)(iVar2);
    }
  }
  pRVar10 = RSA_PKCS1_SSLeay();
  iVar2 = (*pRVar10->rsa_mod_exp)(param_1,param_2,param_3,param_4);
  return iVar2;
}



/* FUNCTION v_check @ 00012d40 */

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



/* FUNCTION bind_engine @ 00012d50 */

undefined4 bind_engine(ENGINE *param_1,char *param_2,undefined4 *param_3)

{
  void *pvVar1;
  int iVar2;
  RSA_METHOD *pRVar3;
  DH_METHOD *pDVar4;
  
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
  if (((((param_2 != (char *)0x0) && (iVar2 = strcmp(param_2,"ubsec"), iVar2 != 0)) ||
       (iVar2 = ENGINE_set_id(param_1,"ubsec"), iVar2 == 0)) ||
      ((((iVar2 = ENGINE_set_name(param_1,"UBSEC hardware engine support"), iVar2 == 0 ||
         (iVar2 = ENGINE_set_RSA(param_1,(RSA_METHOD *)&DAT_0001b6d0), iVar2 == 0)) ||
        ((iVar2 = ENGINE_set_DSA(param_1,(DSA_METHOD *)&PTR_s_UBSEC_DSA_method_0001b708), iVar2 == 0
         || ((iVar2 = ENGINE_set_DH(param_1,(DH_METHOD *)&DAT_0001b738), iVar2 == 0 ||
             (iVar2 = ENGINE_set_destroy_function(param_1,FUN_000111b0), iVar2 == 0)))))) ||
       (iVar2 = ENGINE_set_init_function(param_1,FUN_00011e8c), iVar2 == 0)))) ||
     (((iVar2 = ENGINE_set_finish_function(param_1,(ENGINE_GEN_INT_FUNC_PTR)&LAB_00011380),
       iVar2 == 0 || (iVar2 = ENGINE_set_ctrl_function(param_1,FUN_00011238), iVar2 == 0)) ||
      (iVar2 = ENGINE_set_cmd_defns(param_1,(ENGINE_CMD_DEFN *)&DAT_0001b404), iVar2 == 0)))) {
    return 0;
  }
  pRVar3 = RSA_PKCS1_SSLeay();
  DAT_0001b6d4 = pRVar3->rsa_pub_enc;
  DAT_0001b6d8 = pRVar3->rsa_pub_dec;
  DAT_0001b6dc = pRVar3->rsa_priv_enc;
  DAT_0001b6e0 = pRVar3->rsa_priv_dec;
  pDVar4 = DH_OpenSSL();
  DAT_0001b73c = pDVar4->generate_key;
  PTR_FUN_0001b740 = pDVar4->compute_key;
  if (DAT_0001b764 == 0) {
    DAT_0001b764 = ERR_get_next_error_library();
  }
  if (DAT_0001b600 != 0) {
    DAT_0001b600 = 0;
    ERR_load_strings(DAT_0001b764,(ERR_STRING_DATA *)&DAT_0001b608);
    ERR_load_strings(DAT_0001b764,(ERR_STRING_DATA *)&DAT_0001b670);
    DAT_0001b6c0 = DAT_0001b764 << 0x18;
    ERR_load_strings(0,(ERR_STRING_DATA *)&DAT_0001b6c0);
  }
  return 1;
}



/* FUNCTION _fini @ 00012fd0 */

void _fini(void)

{
  return;
}



/* FUNCTION ENGINE_set_id @ 0001c000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_id(ENGINE *e,char *id)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_SIG_new @ 0001c004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_SIG * DSA_SIG_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_init @ 0001c008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_init(BIGNUM *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_num_bits @ 0001c00c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_num_bits(BIGNUM *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 0001c010 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_locking_callback @ 0001c014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_locking_callback(func *func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0001c018 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Jv_RegisterClasses @ 0001c01c */

/* WARNING: Control flow encountered bad instruction data */

void _Jv_RegisterClasses(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_init_function @ 0001c020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_get_static_state @ 0001c024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ENGINE_get_static_state(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_destroy_callback @ 0001c028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function *dyn_destroy_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DH_OpenSSL @ 0001c02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_OpenSSL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_lock_callback @ 0001c030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_create_callback @ 0001c034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_rand_range @ 0001c038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_rand_range(BIGNUM *rnd,BIGNUM *range)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_set_implementation @ 0001c03c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_implementation(ERR_FNS *fns)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_finish_function @ 0001c040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0001c048 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_PKCS1_SSLeay @ 0001c04c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_METHOD * RSA_PKCS1_SSLeay(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_free @ 0001c050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_free(void *ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_DSA @ 0001c054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DSA(ENGINE *e,DSA_METHOD *dsa_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_cmd_defns @ 0001c058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_cmd_defns(ENGINE *e,ENGINE_CMD_DEFN *defns)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_bin2bn @ 0001c05c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_bin2bn(uchar *s,int len,BIGNUM *ret)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_load @ 0001c060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BUF_strdup @ 0001c064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * BUF_strdup(char *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_get_next_error_library @ 0001c068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_get_next_error_library(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_OpenSSL @ 0001c06c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_METHOD * DSA_OpenSSL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bn_expand2 @ 0001c070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * bn_expand2(BIGNUM *a,int words)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_new @ 0001c074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_clear_free @ 0001c078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_clear_free(BIGNUM *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_add_lock_callback @ 0001c07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_add_lock_callback(func *func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_mem_functions @ 0001c080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_name @ 0001c084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_name(ENGINE *e,char *name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_ctrl_function @ 0001c088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ctrl_function(ENGINE *e,ENGINE_CTRL_FUNC_PTR ctrl_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_destroy_function @ 0001c08c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_load_strings @ 0001c090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_ex_data_implementation @ 0001c094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_bind_func @ 0001c098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO_FUNC_TYPE DSO_bind_func(DSO *dso,char *symname)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_free @ 0001c09c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSO_free(DSO *dso)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_DH @ 0001c0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DH(ENGINE *e,DH_METHOD *dh_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_unload_strings @ 0001c0a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_RSA @ 0001c0a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 0001c0ac */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_free @ 0001c0b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_free(BIGNUM *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_mod_exp @ 0001c0b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_exp(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0001c0b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_put_error @ 0001c0bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0001c0c0 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


