/* Ghidra decompilation; not original vendor source. */
/* Program: libaep.so | Language: ARM:LE:32:v8 */

/* FUNCTION _init @ 00010de0 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = entry();
  return iVar1;
}



/* FUNCTION ENGINE_set_id @ 00010e00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_id(ENGINE *e,char *id)

{
  int iVar1;
  
  iVar1 = ENGINE_set_id(e,id);
  return iVar1;
}



/* FUNCTION BN_init @ 00010e0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_init(BIGNUM *param_1)

{
  BN_init(param_1);
  return;
}



/* FUNCTION BN_num_bits @ 00010e18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_num_bits(BIGNUM *a)

{
  int iVar1;
  
  iVar1 = BN_num_bits(a);
  return iVar1;
}



/* FUNCTION CRYPTO_set_locking_callback @ 00010e24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_locking_callback(func *func)

{
  CRYPTO_set_locking_callback(func);
  return;
}



/* FUNCTION ENGINE_set_init_function @ 00010e3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_init_function(e,init_f);
  return iVar1;
}



/* FUNCTION ENGINE_get_static_state @ 00010e48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ENGINE_get_static_state(void)

{
  void *pvVar1;
  
  pvVar1 = ENGINE_get_static_state();
  return pvVar1;
}



/* FUNCTION CRYPTO_set_dynlock_destroy_callback @ 00010e54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function *dyn_destroy_function)

{
  CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function);
  return;
}



/* FUNCTION DH_OpenSSL @ 00010e60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_OpenSSL(void)

{
  DH_METHOD *pDVar1;
  
  pDVar1 = DH_OpenSSL();
  return pDVar1;
}



/* FUNCTION CRYPTO_set_dynlock_lock_callback @ 00010e6c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
  CRYPTO_set_dynlock_lock_callback(dyn_lock_function);
  return;
}



/* FUNCTION CRYPTO_set_dynlock_create_callback @ 00010e78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
  CRYPTO_set_dynlock_create_callback(dyn_create_function);
  return;
}



/* FUNCTION ERR_set_implementation @ 00010e84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_implementation(ERR_FNS *fns)

{
  int iVar1;
  
  iVar1 = ERR_set_implementation(fns);
  return iVar1;
}



/* FUNCTION ENGINE_set_finish_function @ 00010e90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_finish_function(e,finish_f);
  return iVar1;
}



/* FUNCTION CRYPTO_lock @ 00010e9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_lock(int mode,int type,char *file,int line)

{
  CRYPTO_lock(mode,type,file,line);
  return;
}



/* FUNCTION DSA_get_default_method @ 00010ea8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_METHOD * DSA_get_default_method(void)

{
  DSA_METHOD *pDVar1;
  
  pDVar1 = DSA_get_default_method();
  return pDVar1;
}



/* FUNCTION RSA_PKCS1_SSLeay @ 00010eb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_METHOD * RSA_PKCS1_SSLeay(void)

{
  RSA_METHOD *pRVar1;
  
  pRVar1 = RSA_PKCS1_SSLeay();
  return pRVar1;
}



/* FUNCTION CRYPTO_free @ 00010ec0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_free(void *ptr)

{
  CRYPTO_free(ptr);
  return;
}



/* FUNCTION ENGINE_set_DSA @ 00010ecc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DSA(ENGINE *e,DSA_METHOD *dsa_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_DSA(e,dsa_meth);
  return iVar1;
}



/* FUNCTION ENGINE_set_cmd_defns @ 00010ed8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_cmd_defns(ENGINE *e,ENGINE_CMD_DEFN *defns)

{
  int iVar1;
  
  iVar1 = ENGINE_set_cmd_defns(e,defns);
  return iVar1;
}



/* FUNCTION DSO_load @ 00010ee4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
  DSO *pDVar1;
  
  pDVar1 = DSO_load(dso,filename,meth,flags);
  return pDVar1;
}



/* FUNCTION BUF_strdup @ 00010ef0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * BUF_strdup(char *str)

{
  char *pcVar1;
  
  pcVar1 = BUF_strdup(str);
  return pcVar1;
}



/* FUNCTION ERR_get_next_error_library @ 00010efc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_get_next_error_library(void)

{
  int iVar1;
  
  iVar1 = ERR_get_next_error_library();
  return iVar1;
}



/* FUNCTION DSA_OpenSSL @ 00010f08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_METHOD * DSA_OpenSSL(void)

{
  DSA_METHOD *pDVar1;
  
  pDVar1 = DSA_OpenSSL();
  return pDVar1;
}



/* FUNCTION bn_expand2 @ 00010f14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * bn_expand2(BIGNUM *a,int words)

{
  BIGNUM *pBVar1;
  
  pBVar1 = bn_expand2(a,words);
  return pBVar1;
}



/* FUNCTION CRYPTO_set_add_lock_callback @ 00010f20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_add_lock_callback(func *func)

{
  CRYPTO_set_add_lock_callback(func);
  return;
}



/* FUNCTION CRYPTO_set_mem_functions @ 00010f2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
  int iVar1;
  
  iVar1 = CRYPTO_set_mem_functions(m,r,f);
  return iVar1;
}



/* FUNCTION ENGINE_set_name @ 00010f38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_name(ENGINE *e,char *name)

{
  int iVar1;
  
  iVar1 = ENGINE_set_name(e,name);
  return iVar1;
}



/* FUNCTION ENGINE_set_ctrl_function @ 00010f44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ctrl_function(ENGINE *e,ENGINE_CTRL_FUNC_PTR ctrl_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_ctrl_function(e,ctrl_f);
  return iVar1;
}



/* FUNCTION ENGINE_set_destroy_function @ 00010f50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_destroy_function(e,destroy_f);
  return iVar1;
}



/* FUNCTION ERR_load_strings @ 00010f5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_load_strings(lib,str);
  return;
}



/* FUNCTION getpid @ 00010f68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION CRYPTO_set_ex_data_implementation @ 00010f74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
  int iVar1;
  
  iVar1 = CRYPTO_set_ex_data_implementation(i);
  return iVar1;
}



/* FUNCTION DSO_bind_func @ 00010f80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO_FUNC_TYPE DSO_bind_func(DSO *dso,char *symname)

{
  DSO_FUNC_TYPE pDVar1;
  
  pDVar1 = DSO_bind_func(dso,symname);
  return pDVar1;
}



/* FUNCTION DSO_free @ 00010f8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSO_free(DSO *dso)

{
  int iVar1;
  
  iVar1 = DSO_free(dso);
  return iVar1;
}



/* FUNCTION ENGINE_set_DH @ 00010f98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DH(ENGINE *e,DH_METHOD *dh_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_DH(e,dh_meth);
  return iVar1;
}



/* FUNCTION ERR_unload_strings @ 00010fa4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_unload_strings(lib,str);
  return;
}



/* FUNCTION ENGINE_set_RSA @ 00010fb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_RSA(e,rsa_meth);
  return iVar1;
}



/* FUNCTION BN_free @ 00010fbc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_free(BIGNUM *a)

{
  BN_free(a);
  return;
}



/* FUNCTION BN_mod_exp @ 00010fc8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_exp(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  
  iVar1 = BN_mod_exp(r,a,p,m,ctx);
  return iVar1;
}



/* FUNCTION strcmp @ 00010fd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION ERR_put_error @ 00010fe0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
  ERR_put_error(lib,func,reason,file,line);
  return;
}



/* FUNCTION __cxa_finalize @ 00010fec */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION BN_mod_mul @ 00010ff8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_mul(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  
  iVar1 = BN_mod_mul(r,a,b,m,ctx);
  return iVar1;
}



/* FUNCTION entry @ 00011004 */

/* WARNING: Removing unreachable block (ram,0x00011018) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011028 @ 00011028 */

/* WARNING: Removing unreachable block (ram,0x00011054) */
/* WARNING: Removing unreachable block (ram,0x00011060) */
/* WARNING: Removing unreachable block (ram,0x00011064) */

void FUN_00011028(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000110d8 */

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_0001b40c);
    FUN_00011028();
    __bss_start__ = 1;
    return;
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011140 */

/* WARNING: Removing unreachable block (ram,0x000110ac) */
/* WARNING: Removing unreachable block (ram,0x000110b8) */
/* WARNING: Removing unreachable block (ram,0x000110bc) */

void _INIT_0(void)

{
  if (DAT_0001b214 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}



/* FUNCTION FUN_0001131c @ 0001131c */

bool FUN_0001131c(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  if (param_2 != 200) {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,100,0x67,"e_aep.c",0x254);
    return false;
  }
  if (param_4 == (char *)0x0) {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,100,0x43,"e_aep.c",0x249);
  }
  else {
    if (DAT_0001b584 == 0) {
      if (DAT_0001b57c != (void *)0x0) {
        CRYPTO_free(DAT_0001b57c);
      }
      DAT_0001b57c = (char *)0x0;
      DAT_0001b57c = BUF_strdup(param_4);
      return DAT_0001b57c != (char *)0x0;
    }
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,100,100,"e_aep.c",0x24d);
  }
  return false;
}



/* FUNCTION FUN_00011464 @ 00011464 */

undefined4 FUN_00011464(void)

{
  DSO_FUNC_TYPE pDVar1;
  DSO_FUNC_TYPE pDVar2;
  DSO_FUNC_TYPE pDVar3;
  DSO_FUNC_TYPE pDVar4;
  DSO_FUNC_TYPE pDVar5;
  DSO_FUNC_TYPE pDVar6;
  DSO_FUNC_TYPE pDVar7;
  char *filename;
  
  if (DAT_0001b584 == (DSO *)0x0) {
    filename = DAT_0001b57c;
    if (DAT_0001b57c == (char *)0x0) {
      filename = "aep";
    }
    DAT_0001b584 = DSO_load((DSO *)0x0,filename,(DSO_METHOD *)0x0,0);
    if (DAT_0001b584 == (DSO *)0x0) {
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x67,0x6f,"e_aep.c",0x1d4);
    }
    else {
      pDVar1 = DSO_bind_func(DAT_0001b584,"AEP_ModExp");
      if ((((pDVar1 != (DSO_FUNC_TYPE)0x0) &&
           (pDVar2 = DSO_bind_func(DAT_0001b584,"AEP_ModExpCrt"), pDVar2 != (DSO_FUNC_TYPE)0x0)) &&
          (pDVar3 = DSO_bind_func(DAT_0001b584,"AEP_Finalize"), pDVar3 != (DSO_FUNC_TYPE)0x0)) &&
         (((pDVar4 = DSO_bind_func(DAT_0001b584,"AEP_Initialize"), pDVar4 != (DSO_FUNC_TYPE)0x0 &&
           (pDVar5 = DSO_bind_func(DAT_0001b584,"AEP_OpenConnection"), pDVar5 != (DSO_FUNC_TYPE)0x0)
           ) && ((pDVar6 = DSO_bind_func(DAT_0001b584,"AEP_SetBNCallBacks"),
                 pDVar6 != (DSO_FUNC_TYPE)0x0 &&
                 (pDVar7 = DSO_bind_func(DAT_0001b584,"AEP_CloseConnection"),
                 pDVar7 != (DSO_FUNC_TYPE)0x0)))))) {
        DAT_0001b588 = pDVar1;
        DAT_0001b58c = pDVar2;
        DAT_0001b590 = pDVar3;
        DAT_0001b594 = pDVar4;
        DAT_0001b598 = pDVar5;
        DAT_0001b59c = pDVar6;
        DAT_0001b5a0 = pDVar7;
        return 1;
      }
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x67,0x6f,"e_aep.c",0x1e2);
    }
  }
  else {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x67,100,"e_aep.c",0x1cc);
  }
  if (DAT_0001b584 != (DSO *)0x0) {
    DSO_free(DAT_0001b584);
  }
  DAT_0001b5a0 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b59c = (DSO_FUNC_TYPE)0x0;
  DAT_0001b598 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b594 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b590 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b58c = (DSO_FUNC_TYPE)0x0;
  DAT_0001b588 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b584 = (DSO *)0x0;
  return 0;
}



/* FUNCTION FUN_000116c8 @ 000116c8 */

int FUN_000116c8(undefined4 *param_1)

{
  __pid_t _Var1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  CRYPTO_lock(9,0x1e,"e_aep.c",0x36a);
  _Var1 = getpid();
  if (DAT_0001b5a4 == _Var1) {
    iVar3 = 0;
    do {
      iVar2 = iVar3 + 1;
      if ((&DAT_0001b5a8)[iVar3 * 2] == 1) {
        iVar2 = 0;
        (&DAT_0001b5a8)[iVar3 * 2] = 2;
        *param_1 = (&DAT_0001b5ac)[iVar3 * 2];
        goto LAB_000117d0;
      }
      iVar3 = iVar2;
    } while (iVar2 != 0x100);
    iVar3 = 0;
    do {
      iVar2 = iVar3 + 1;
      if ((&DAT_0001b5a8)[iVar3 * 2] == 0) {
        iVar2 = (*DAT_0001b598)(param_1);
        if (iVar2 == 0) {
          uVar4 = *param_1;
          (&DAT_0001b5a8)[iVar3 * 2] = 2;
          (&DAT_0001b5ac)[iVar3 * 2] = uVar4;
        }
        else {
          if (DAT_0001b580 == 0) {
            DAT_0001b580 = ERR_get_next_error_library();
          }
          ERR_put_error(DAT_0001b580,0x66,0x73,"e_aep.c",0x3c9);
        }
        goto LAB_000117d0;
      }
      iVar3 = iVar2;
    } while (iVar2 != 0x100);
    iVar2 = 0x10000001;
  }
  else {
    DAT_0001b5a4 = _Var1;
    (*DAT_0001b590)();
    iVar2 = (*DAT_0001b594)(0);
    if (iVar2 == 0) {
      iVar2 = (*DAT_0001b59c)(&LAB_00011188,&LAB_0001119c,&DAT_00011268);
      if (iVar2 == 0) {
        iVar3 = 0;
        do {
          *(undefined4 *)((int)&DAT_0001b5a8 + iVar3) = 0;
          iVar2 = iVar3 + 8;
          *(undefined4 *)((int)&DAT_0001b5ac + iVar3) = 0;
          iVar3 = iVar2;
        } while (iVar2 != 0x800);
        iVar2 = (*DAT_0001b598)(param_1);
        if (iVar2 == 0) {
          DAT_0001b5ac = *param_1;
          DAT_0001b5a8 = 2;
        }
        else {
          if (DAT_0001b580 == 0) {
            DAT_0001b580 = ERR_get_next_error_library();
          }
          ERR_put_error(DAT_0001b580,0x66,0x73,"e_aep.c",0x3aa);
          DAT_0001b5a4 = 0;
        }
      }
      else {
        if (DAT_0001b580 == 0) {
          DAT_0001b580 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b580,0x66,0x72,"e_aep.c",0x391);
        DAT_0001b5a4 = 0;
      }
    }
    else {
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x66,0x6b,"e_aep.c",900);
      DAT_0001b5a4 = 0;
    }
  }
LAB_000117d0:
  CRYPTO_lock(10,0x1e,"e_aep.c",0x3d4);
  return iVar2;
}



/* FUNCTION FUN_000119bc @ 000119bc */

int FUN_000119bc(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  int iVar1;
  int iVar2;
  int local_24;
  
  iVar1 = BN_num_bits(param_4);
  if (iVar1 < 0x881) {
    iVar1 = FUN_000116c8(&local_24);
    if (iVar1 == 0) {
      iVar1 = (*DAT_0001b588)(local_24,param_2,param_3,param_4,param_1,0);
      if (iVar1 == 0) {
        CRYPTO_lock(9,0x1e,"e_aep.c",0x3dc);
        iVar1 = 0;
        do {
          iVar2 = iVar1 + 1;
          if (local_24 == (&DAT_0001b5ac)[iVar1 * 2]) {
            (&DAT_0001b5a8)[iVar1 * 2] = 1;
            break;
          }
          iVar1 = iVar2;
        } while (iVar2 != 0x100);
        CRYPTO_lock(10,0x1e,"e_aep.c",1000);
        return 1;
      }
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x68,0x6e,"e_aep.c",0x279);
      CRYPTO_lock(9,0x1e,"e_aep.c",0x3f2);
      iVar1 = 0;
      do {
        iVar2 = iVar1 + 1;
        if (local_24 == (&DAT_0001b5ac)[iVar1 * 2]) {
          iVar2 = (*DAT_0001b5a0)(local_24);
          if (iVar2 == 0) {
            (&DAT_0001b5a8)[iVar1 * 2] = 0;
            (&DAT_0001b5ac)[iVar1 * 2] = 0;
          }
          break;
        }
        iVar1 = iVar2;
      } while (iVar2 != 0x100);
      CRYPTO_lock(10,0x1e,"e_aep.c",0x403);
    }
    else {
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x68,0x69,"e_aep.c",0x26e);
    }
  }
  else {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x68,0x74,"e_aep.c",0x265);
  }
  iVar1 = BN_mod_exp(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}



/* FUNCTION FUN_00011c24 @ 00011c24 */

int FUN_00011c24(BIGNUM *param_1,BIGNUM *param_2,RSA *param_3,BN_CTX *param_4)

{
  int iVar1;
  RSA_METHOD *pRVar2;
  uint uVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  BIGNUM *pBVar8;
  int iVar9;
  int local_2c [2];
  
  if (DAT_0001b584 == 0) {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x6b,0x6f,"e_aep.c",0x309);
    iVar1 = 0;
  }
  else {
    pBVar6 = param_3->q;
    if ((((pBVar6 != (BIGNUM *)0x0) && (pBVar7 = param_3->dmp1, pBVar7 != (BIGNUM *)0x0)) &&
        (pBVar4 = param_3->dmq1, pBVar4 != (BIGNUM *)0x0)) &&
       (pBVar8 = param_3->iqmp, pBVar8 != (BIGNUM *)0x0)) {
      pBVar5 = param_3->p;
      iVar1 = FUN_000116c8(local_2c);
      if (iVar1 == 0) {
        iVar1 = (*DAT_0001b58c)(local_2c[0],param_2,pBVar5,pBVar6,pBVar7,pBVar4,pBVar8,param_1,0);
        if (iVar1 == 0) {
          CRYPTO_lock(9,0x1e,"e_aep.c",0x3dc);
          iVar1 = 0;
          do {
            iVar9 = iVar1 + 1;
            if (local_2c[0] == (&DAT_0001b5ac)[iVar1 * 2]) {
              (&DAT_0001b5a8)[iVar1 * 2] = 1;
              break;
            }
            iVar1 = iVar9;
          } while (iVar9 != 0x100);
          CRYPTO_lock(10,0x1e,"e_aep.c",1000);
          return 1;
        }
        if (DAT_0001b580 == 0) {
          DAT_0001b580 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b580,0x69,0x6d,"e_aep.c",0x2a5);
        CRYPTO_lock(9,0x1e,"e_aep.c",0x3f2);
        iVar1 = 0;
        do {
          iVar9 = iVar1 + 1;
          if (local_2c[0] == (&DAT_0001b5ac)[iVar1 * 2]) {
            iVar9 = (*DAT_0001b5a0)(local_2c[0]);
            if (iVar9 == 0) {
              (&DAT_0001b5a8)[iVar1 * 2] = 0;
              (&DAT_0001b5ac)[iVar1 * 2] = 0;
            }
            break;
          }
          iVar1 = iVar9;
        } while (iVar9 != 0x100);
        CRYPTO_lock(10,0x1e,"e_aep.c",0x403);
      }
      else {
        if (DAT_0001b580 == 0) {
          DAT_0001b580 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b580,0x69,0x69,"e_aep.c",0x29a);
      }
      pRVar2 = RSA_PKCS1_SSLeay();
      iVar1 = (*pRVar2->rsa_mod_exp)(param_1,param_2,param_3,param_4);
      return iVar1;
    }
    if ((param_3->d == (BIGNUM *)0x0) || (param_3->n == (BIGNUM *)0x0)) {
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x6b,0x6c,"e_aep.c",0x31c);
      return 0;
    }
    uVar3 = FUN_000119bc(param_1,param_2,param_3->d,param_3->n,param_4);
    iVar1 = 1 - uVar3;
    if (1 < uVar3) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00011f4c @ 00011f4c */

int FUN_00011f4c(undefined4 param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BIGNUM *param_5,
                BN_CTX *param_6)

{
  int iVar1;
  int iVar2;
  int local_24;
  
  iVar1 = BN_num_bits(param_5);
  if (iVar1 < 0x881) {
    iVar1 = FUN_000116c8(&local_24);
    if (iVar1 == 0) {
      iVar1 = (*DAT_0001b588)(local_24,param_3,param_4,param_5,param_2,0);
      if (iVar1 == 0) {
        CRYPTO_lock(9,0x1e,"e_aep.c",0x3dc);
        iVar1 = 0;
        do {
          iVar2 = iVar1 + 1;
          if (local_24 == (&DAT_0001b5ac)[iVar1 * 2]) {
            (&DAT_0001b5a8)[iVar1 * 2] = 1;
            break;
          }
          iVar1 = iVar2;
        } while (iVar2 != 0x100);
        CRYPTO_lock(10,0x1e,"e_aep.c",1000);
        return 1;
      }
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x68,0x6e,"e_aep.c",0x279);
      CRYPTO_lock(9,0x1e,"e_aep.c",0x3f2);
      iVar1 = 0;
      do {
        iVar2 = iVar1 + 1;
        if (local_24 == (&DAT_0001b5ac)[iVar1 * 2]) {
          iVar2 = (*DAT_0001b5a0)(local_24);
          if (iVar2 == 0) {
            (&DAT_0001b5a8)[iVar1 * 2] = 0;
            (&DAT_0001b5ac)[iVar1 * 2] = 0;
          }
          break;
        }
        iVar1 = iVar2;
      } while (iVar2 != 0x100);
      CRYPTO_lock(10,0x1e,"e_aep.c",0x403);
    }
    else {
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x68,0x69,"e_aep.c",0x26e);
    }
  }
  else {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x68,0x74,"e_aep.c",0x265);
  }
  iVar1 = BN_mod_exp(param_2,param_3,param_4,param_5,param_6);
  return iVar1;
}



/* FUNCTION FUN_000121b4 @ 000121b4 */

int FUN_000121b4(undefined4 param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BIGNUM *param_5,
                BN_CTX *param_6)

{
  int iVar1;
  int iVar2;
  int local_24;
  
  iVar1 = BN_num_bits(param_5);
  if (iVar1 < 0x881) {
    iVar1 = FUN_000116c8(&local_24);
    if (iVar1 == 0) {
      iVar1 = (*DAT_0001b588)(local_24,param_3,param_4,param_5,param_2,0);
      if (iVar1 == 0) {
        CRYPTO_lock(9,0x1e,"e_aep.c",0x3dc);
        iVar1 = 0;
        do {
          iVar2 = iVar1 + 1;
          if (local_24 == (&DAT_0001b5ac)[iVar1 * 2]) {
            (&DAT_0001b5a8)[iVar1 * 2] = 1;
            break;
          }
          iVar1 = iVar2;
        } while (iVar2 != 0x100);
        CRYPTO_lock(10,0x1e,"e_aep.c",1000);
        return 1;
      }
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x68,0x6e,"e_aep.c",0x279);
      CRYPTO_lock(9,0x1e,"e_aep.c",0x3f2);
      iVar1 = 0;
      do {
        iVar2 = iVar1 + 1;
        if (local_24 == (&DAT_0001b5ac)[iVar1 * 2]) {
          iVar2 = (*DAT_0001b5a0)(local_24);
          if (iVar2 == 0) {
            (&DAT_0001b5a8)[iVar1 * 2] = 0;
            (&DAT_0001b5ac)[iVar1 * 2] = 0;
          }
          break;
        }
        iVar1 = iVar2;
      } while (iVar2 != 0x100);
      CRYPTO_lock(10,0x1e,"e_aep.c",0x403);
    }
    else {
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x68,0x69,"e_aep.c",0x26e);
    }
  }
  else {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x68,0x74,"e_aep.c",0x265);
  }
  iVar1 = BN_mod_exp(param_2,param_3,param_4,param_5,param_6);
  return iVar1;
}



/* FUNCTION FUN_0001241c @ 0001241c */

int FUN_0001241c(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  int iVar1;
  int iVar2;
  int local_24;
  
  iVar1 = BN_num_bits(param_4);
  if (iVar1 < 0x881) {
    iVar1 = FUN_000116c8(&local_24);
    if (iVar1 == 0) {
      iVar1 = (*DAT_0001b588)(local_24,param_2,param_3,param_4,param_1,0);
      if (iVar1 == 0) {
        CRYPTO_lock(9,0x1e,"e_aep.c",0x3dc);
        iVar1 = 0;
        do {
          iVar2 = iVar1 + 1;
          if (local_24 == (&DAT_0001b5ac)[iVar1 * 2]) {
            (&DAT_0001b5a8)[iVar1 * 2] = 1;
            break;
          }
          iVar1 = iVar2;
        } while (iVar2 != 0x100);
        CRYPTO_lock(10,0x1e,"e_aep.c",1000);
        return 1;
      }
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x68,0x6e,"e_aep.c",0x279);
      CRYPTO_lock(9,0x1e,"e_aep.c",0x3f2);
      iVar1 = 0;
      do {
        iVar2 = iVar1 + 1;
        if (local_24 == (&DAT_0001b5ac)[iVar1 * 2]) {
          iVar2 = (*DAT_0001b5a0)(local_24);
          if (iVar2 == 0) {
            (&DAT_0001b5a8)[iVar1 * 2] = 0;
            (&DAT_0001b5ac)[iVar1 * 2] = 0;
          }
          break;
        }
        iVar1 = iVar2;
      } while (iVar2 != 0x100);
      CRYPTO_lock(10,0x1e,"e_aep.c",0x403);
    }
    else {
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x68,0x69,"e_aep.c",0x26e);
    }
  }
  else {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x68,0x74,"e_aep.c",0x265);
  }
  iVar1 = BN_mod_exp(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}



/* FUNCTION FUN_00012684 @ 00012684 */

bool FUN_00012684(undefined4 param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,
                 undefined4 param_5,undefined4 param_6,BIGNUM *param_7,BN_CTX *param_8)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int local_40;
  BIGNUM BStack_3c;
  
  BN_init(&BStack_3c);
  iVar1 = BN_num_bits(param_7);
  if (iVar1 < 0x881) {
    iVar1 = FUN_000116c8(&local_40);
    if (iVar1 != 0) {
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      iVar2 = 0x26e;
      iVar1 = 0x69;
      goto LAB_000127d8;
    }
    iVar1 = (*DAT_0001b588)(local_40,param_3,param_4,param_7,param_2,0);
    if (iVar1 != 0) {
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x68,0x6e,"e_aep.c",0x279);
      CRYPTO_lock(9,0x1e,"e_aep.c",0x3f2);
      iVar1 = 0;
      do {
        iVar2 = iVar1 + 1;
        if (local_40 == (&DAT_0001b5ac)[iVar1 * 2]) {
          iVar2 = (*DAT_0001b5a0)(local_40);
          if (iVar2 == 0) {
            (&DAT_0001b5a8)[iVar1 * 2] = 0;
            (&DAT_0001b5ac)[iVar1 * 2] = 0;
          }
          break;
        }
        iVar1 = iVar2;
      } while (iVar2 != 0x100);
      CRYPTO_lock(10,0x1e,"e_aep.c",0x403);
      goto LAB_000127dc;
    }
    CRYPTO_lock(9,0x1e,"e_aep.c",0x3dc);
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 1;
      if (local_40 == (&DAT_0001b5ac)[iVar1 * 2]) {
        (&DAT_0001b5a8)[iVar1 * 2] = 1;
        break;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0x100);
    CRYPTO_lock(10,0x1e,"e_aep.c",1000);
LAB_00012768:
    iVar1 = FUN_000119bc(&BStack_3c,param_5,param_6,param_7,param_8);
    if (iVar1 != 0) {
      iVar1 = BN_mod_mul(param_2,param_2,&BStack_3c,param_7,param_8);
      bVar3 = iVar1 != 0;
      goto LAB_00012800;
    }
  }
  else {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    iVar2 = 0x265;
    iVar1 = 0x74;
LAB_000127d8:
    ERR_put_error(DAT_0001b580,0x68,iVar1,"e_aep.c",iVar2);
LAB_000127dc:
    iVar1 = BN_mod_exp(param_2,param_3,param_4,param_7,param_8);
    if (iVar1 != 0) goto LAB_00012768;
  }
  bVar3 = false;
LAB_00012800:
  BN_free(&BStack_3c);
  return bVar3;
}



/* FUNCTION FUN_0001294c @ 0001294c */

undefined4 FUN_0001294c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (DAT_0001b584 == (DSO *)0x0) {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x65,0x6f,"e_aep.c",0x219);
    return 0;
  }
  iVar5 = 0;
  iVar3 = iVar5;
  do {
    while (piVar1 = (int *)((int)&DAT_0001b5a8 + iVar3), *piVar1 == 1) {
      iVar2 = (*DAT_0001b5a0)(*(undefined4 *)((int)&DAT_0001b5ac + iVar3));
      if (iVar2 != 0) {
        if (DAT_0001b580 == 0) {
          DAT_0001b580 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b580,0x65,0x65,"e_aep.c",0x21f);
        return 0;
      }
      *(undefined4 *)((int)&DAT_0001b5a8 + iVar3) = 0;
      iVar2 = iVar3 + 8;
      *(undefined4 *)((int)&DAT_0001b5ac + iVar3) = 0;
      iVar3 = iVar2;
      if (iVar2 == 0x800) goto LAB_000129c4;
    }
    iVar3 = iVar3 + 8;
    if (*piVar1 == 2) {
      iVar5 = iVar5 + 1;
    }
  } while (iVar3 != 0x800);
LAB_000129c4:
  if (iVar5 != 0) {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x65,0x66,"e_aep.c",0x223);
    return 0;
  }
  iVar3 = (*DAT_0001b590)();
  if (iVar3 != 0) {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x65,0x68,"e_aep.c",0x229);
    return 0;
  }
  iVar3 = DSO_free(DAT_0001b584);
  if (iVar3 == 0) {
    if (DAT_0001b580 == 0) {
      DAT_0001b580 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b580,0x65,0x73,"e_aep.c",0x22e);
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    DAT_0001b584 = (DSO *)0x0;
    DAT_0001b5a0 = (code *)0x0;
    DAT_0001b598 = 0;
    DAT_0001b588 = 0;
    DAT_0001b58c = 0;
    DAT_0001b594 = 0;
    DAT_0001b590 = (code *)0x0;
    DAT_0001b59c = 0;
  }
  return uVar4;
}



/* FUNCTION v_check @ 00012b98 */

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



/* FUNCTION bind_engine @ 00012ba8 */

undefined4 bind_engine(ENGINE *param_1,char *param_2,undefined4 *param_3)

{
  void *pvVar1;
  int iVar2;
  RSA_METHOD *pRVar3;
  DSA_METHOD *pDVar4;
  DH_METHOD *pDVar5;
  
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
  if (((((param_2 != (char *)0x0) && (iVar2 = strcmp(param_2,"aep"), iVar2 != 0)) ||
       (iVar2 = ENGINE_set_id(param_1,"aep"), iVar2 == 0)) ||
      ((((iVar2 = ENGINE_set_name(param_1,"Aep hardware engine support"), iVar2 == 0 ||
         (iVar2 = ENGINE_set_RSA(param_1,(RSA_METHOD *)&DAT_0001b4ec), iVar2 == 0)) ||
        ((iVar2 = ENGINE_set_DSA(param_1,(DSA_METHOD *)&DAT_0001b524), iVar2 == 0 ||
         ((iVar2 = ENGINE_set_DH(param_1,(DH_METHOD *)&DAT_0001b554), iVar2 == 0 ||
          (iVar2 = ENGINE_set_init_function(param_1,FUN_00011464), iVar2 == 0)))))) ||
       (iVar2 = ENGINE_set_destroy_function(param_1,(ENGINE_GEN_INT_FUNC_PTR)&LAB_000111ec),
       iVar2 == 0)))) ||
     (((iVar2 = ENGINE_set_finish_function(param_1,FUN_0001294c), iVar2 == 0 ||
       (iVar2 = ENGINE_set_ctrl_function(param_1,FUN_0001131c), iVar2 == 0)) ||
      (iVar2 = ENGINE_set_cmd_defns(param_1,(ENGINE_CMD_DEFN *)&DAT_0001b218), iVar2 == 0)))) {
    return 0;
  }
  pRVar3 = RSA_PKCS1_SSLeay();
  DAT_0001b4f0 = pRVar3->rsa_pub_enc;
  DAT_0001b4f4 = pRVar3->rsa_pub_dec;
  DAT_0001b4f8 = pRVar3->rsa_priv_enc;
  DAT_0001b4fc = pRVar3->rsa_priv_dec;
  pDVar4 = DSA_OpenSSL();
  DAT_0001b528 = pDVar4->dsa_do_sign;
  DAT_0001b52c = pDVar4->dsa_sign_setup;
  DAT_0001b530 = pDVar4->dsa_do_verify;
  pDVar4 = DSA_get_default_method();
  DAT_0001b524 = pDVar4->name;
  DAT_0001b528 = pDVar4->dsa_do_sign;
  DAT_0001b52c = pDVar4->dsa_sign_setup;
  DAT_0001b530 = pDVar4->dsa_do_verify;
  DAT_0001b53c = pDVar4->init;
  DAT_0001b540 = pDVar4->finish;
  DAT_0001b544 = pDVar4->flags;
  DAT_0001b548 = pDVar4->app_data;
  DAT_0001b54c = pDVar4->dsa_paramgen;
  DAT_0001b550 = pDVar4->dsa_keygen;
  DAT_0001b534 = FUN_00012684;
  DAT_0001b538 = FUN_00011f4c;
  pDVar5 = DH_OpenSSL();
  DAT_0001b558 = pDVar5->generate_key;
  DAT_0001b55c = pDVar5->compute_key;
  DAT_0001b560 = pDVar5->bn_mod_exp;
  if (DAT_0001b580 == 0) {
    DAT_0001b580 = ERR_get_next_error_library();
  }
  if (DAT_0001b410 != 0) {
    DAT_0001b410 = 0;
    ERR_load_strings(DAT_0001b580,(ERR_STRING_DATA *)&DAT_0001b414);
    ERR_load_strings(DAT_0001b580,(ERR_STRING_DATA *)&DAT_0001b45c);
  }
  return 1;
}



/* FUNCTION _fini @ 00012e70 */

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



/* FUNCTION BN_init @ 0001c004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_init(BIGNUM *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_num_bits @ 0001c008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_num_bits(BIGNUM *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 0001c00c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_locking_callback @ 0001c010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_locking_callback(func *func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0001c014 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Jv_RegisterClasses @ 0001c018 */

/* WARNING: Control flow encountered bad instruction data */

void _Jv_RegisterClasses(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_init_function @ 0001c01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_get_static_state @ 0001c020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ENGINE_get_static_state(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_destroy_callback @ 0001c024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function *dyn_destroy_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DH_OpenSSL @ 0001c028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_OpenSSL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_lock_callback @ 0001c02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_create_callback @ 0001c030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_set_implementation @ 0001c034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_implementation(ERR_FNS *fns)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_finish_function @ 0001c038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_lock @ 0001c040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_lock(int mode,int type,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_get_default_method @ 0001c044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_METHOD * DSA_get_default_method(void)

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



/* FUNCTION DSO_load @ 0001c05c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BUF_strdup @ 0001c060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * BUF_strdup(char *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_get_next_error_library @ 0001c064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_get_next_error_library(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_OpenSSL @ 0001c068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_METHOD * DSA_OpenSSL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bn_expand2 @ 0001c06c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * bn_expand2(BIGNUM *a,int words)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_add_lock_callback @ 0001c070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_add_lock_callback(func *func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_mem_functions @ 0001c074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_name @ 0001c078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_name(ENGINE *e,char *name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_ctrl_function @ 0001c07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ctrl_function(ENGINE *e,ENGINE_CTRL_FUNC_PTR ctrl_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_destroy_function @ 0001c080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_load_strings @ 0001c084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 0001c088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_ex_data_implementation @ 0001c08c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_bind_func @ 0001c090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO_FUNC_TYPE DSO_bind_func(DSO *dso,char *symname)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_free @ 0001c094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSO_free(DSO *dso)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_DH @ 0001c098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DH(ENGINE *e,DH_METHOD *dh_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_unload_strings @ 0001c09c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_RSA @ 0001c0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 0001c0a4 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_free @ 0001c0a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_free(BIGNUM *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_mod_exp @ 0001c0ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_exp(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0001c0b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_put_error @ 0001c0b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0001c0b8 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_mod_mul @ 0001c0bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_mul(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


