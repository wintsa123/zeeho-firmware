/* Ghidra decompilation; not original vendor source. */
/* Program: libnuron.so | Language: ARM:LE:32:v8 */

/* FUNCTION _init @ 00010c70 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = entry();
  return iVar1;
}



/* FUNCTION ENGINE_set_id @ 00010c90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_id(ENGINE *e,char *id)

{
  int iVar1;
  
  iVar1 = ENGINE_set_id(e,id);
  return iVar1;
}



/* FUNCTION BN_init @ 00010c9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_init(BIGNUM *param_1)

{
  BN_init(param_1);
  return;
}



/* FUNCTION CRYPTO_set_locking_callback @ 00010ca8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_locking_callback(func *func)

{
  CRYPTO_set_locking_callback(func);
  return;
}



/* FUNCTION ENGINE_set_init_function @ 00010cc0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_init_function(e,init_f);
  return iVar1;
}



/* FUNCTION ENGINE_get_static_state @ 00010ccc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ENGINE_get_static_state(void)

{
  void *pvVar1;
  
  pvVar1 = ENGINE_get_static_state();
  return pvVar1;
}



/* FUNCTION CRYPTO_set_dynlock_destroy_callback @ 00010cd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function *dyn_destroy_function)

{
  CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function);
  return;
}



/* FUNCTION DH_OpenSSL @ 00010ce4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_OpenSSL(void)

{
  DH_METHOD *pDVar1;
  
  pDVar1 = DH_OpenSSL();
  return pDVar1;
}



/* FUNCTION CRYPTO_set_dynlock_lock_callback @ 00010cf0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
  CRYPTO_set_dynlock_lock_callback(dyn_lock_function);
  return;
}



/* FUNCTION CRYPTO_set_dynlock_create_callback @ 00010cfc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
  CRYPTO_set_dynlock_create_callback(dyn_create_function);
  return;
}



/* FUNCTION ERR_set_implementation @ 00010d08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_implementation(ERR_FNS *fns)

{
  int iVar1;
  
  iVar1 = ERR_set_implementation(fns);
  return iVar1;
}



/* FUNCTION ENGINE_set_finish_function @ 00010d14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_finish_function(e,finish_f);
  return iVar1;
}



/* FUNCTION RSA_PKCS1_SSLeay @ 00010d20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_METHOD * RSA_PKCS1_SSLeay(void)

{
  RSA_METHOD *pRVar1;
  
  pRVar1 = RSA_PKCS1_SSLeay();
  return pRVar1;
}



/* FUNCTION CRYPTO_free @ 00010d2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_free(void *ptr)

{
  CRYPTO_free(ptr);
  return;
}



/* FUNCTION ENGINE_set_DSA @ 00010d38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DSA(ENGINE *e,DSA_METHOD *dsa_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_DSA(e,dsa_meth);
  return iVar1;
}



/* FUNCTION ENGINE_set_cmd_defns @ 00010d44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_cmd_defns(ENGINE *e,ENGINE_CMD_DEFN *defns)

{
  int iVar1;
  
  iVar1 = ENGINE_set_cmd_defns(e,defns);
  return iVar1;
}



/* FUNCTION DSO_load @ 00010d50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
  DSO *pDVar1;
  
  pDVar1 = DSO_load(dso,filename,meth,flags);
  return pDVar1;
}



/* FUNCTION BUF_strdup @ 00010d5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * BUF_strdup(char *str)

{
  char *pcVar1;
  
  pcVar1 = BUF_strdup(str);
  return pcVar1;
}



/* FUNCTION ERR_get_next_error_library @ 00010d68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_get_next_error_library(void)

{
  int iVar1;
  
  iVar1 = ERR_get_next_error_library();
  return iVar1;
}



/* FUNCTION DSA_OpenSSL @ 00010d74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_METHOD * DSA_OpenSSL(void)

{
  DSA_METHOD *pDVar1;
  
  pDVar1 = DSA_OpenSSL();
  return pDVar1;
}



/* FUNCTION CRYPTO_set_add_lock_callback @ 00010d80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_add_lock_callback(func *func)

{
  CRYPTO_set_add_lock_callback(func);
  return;
}



/* FUNCTION CRYPTO_set_mem_functions @ 00010d8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
  int iVar1;
  
  iVar1 = CRYPTO_set_mem_functions(m,r,f);
  return iVar1;
}



/* FUNCTION ENGINE_set_name @ 00010d98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_name(ENGINE *e,char *name)

{
  int iVar1;
  
  iVar1 = ENGINE_set_name(e,name);
  return iVar1;
}



/* FUNCTION ENGINE_set_ctrl_function @ 00010da4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ctrl_function(ENGINE *e,ENGINE_CTRL_FUNC_PTR ctrl_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_ctrl_function(e,ctrl_f);
  return iVar1;
}



/* FUNCTION ENGINE_set_destroy_function @ 00010db0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_destroy_function(e,destroy_f);
  return iVar1;
}



/* FUNCTION ERR_load_strings @ 00010dbc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_load_strings(lib,str);
  return;
}



/* FUNCTION CRYPTO_set_ex_data_implementation @ 00010dc8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
  int iVar1;
  
  iVar1 = CRYPTO_set_ex_data_implementation(i);
  return iVar1;
}



/* FUNCTION DSO_bind_func @ 00010dd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO_FUNC_TYPE DSO_bind_func(DSO *dso,char *symname)

{
  DSO_FUNC_TYPE pDVar1;
  
  pDVar1 = DSO_bind_func(dso,symname);
  return pDVar1;
}



/* FUNCTION DSO_free @ 00010de0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSO_free(DSO *dso)

{
  int iVar1;
  
  iVar1 = DSO_free(dso);
  return iVar1;
}



/* FUNCTION ENGINE_set_DH @ 00010dec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DH(ENGINE *e,DH_METHOD *dh_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_DH(e,dh_meth);
  return iVar1;
}



/* FUNCTION ERR_unload_strings @ 00010df8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_unload_strings(lib,str);
  return;
}



/* FUNCTION ENGINE_set_RSA @ 00010e04 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_RSA(e,rsa_meth);
  return iVar1;
}



/* FUNCTION BN_free @ 00010e10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_free(BIGNUM *a)

{
  BN_free(a);
  return;
}



/* FUNCTION strcmp @ 00010e1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION ERR_put_error @ 00010e28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
  ERR_put_error(lib,func,reason,file,line);
  return;
}



/* FUNCTION __cxa_finalize @ 00010e34 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION BN_mod_mul @ 00010e40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_mul(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  
  iVar1 = BN_mod_mul(r,a,b,m,ctx);
  return iVar1;
}



/* FUNCTION entry @ 00010e4c */

/* WARNING: Removing unreachable block (ram,0x00010e60) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010e70 @ 00010e70 */

/* WARNING: Removing unreachable block (ram,0x00010e9c) */
/* WARNING: Removing unreachable block (ram,0x00010ea8) */
/* WARNING: Removing unreachable block (ram,0x00010eac) */

void FUN_00010e70(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010f20 */

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_00019dd0);
    FUN_00010e70();
    __bss_start__ = 1;
    return;
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010f88 */

/* WARNING: Removing unreachable block (ram,0x00010ef4) */
/* WARNING: Removing unreachable block (ram,0x00010f00) */
/* WARNING: Removing unreachable block (ram,0x00010f04) */

void _INIT_0(void)

{
  if (DAT_00019bf0 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}



/* FUNCTION FUN_00010fd0 @ 00010fd0 */

undefined4 FUN_00010fd0(void)

{
  if (DAT_00019ed8 != (void *)0x0) {
    CRYPTO_free(DAT_00019ed8);
  }
  DAT_00019ed8 = (void *)0x0;
  if (DAT_00019dd4 == 0) {
    ERR_unload_strings(DAT_00019edc,(ERR_STRING_DATA *)&DAT_00019dd8);
    ERR_unload_strings(DAT_00019edc,(ERR_STRING_DATA *)&DAT_00019e00);
    ERR_unload_strings(0,(ERR_STRING_DATA *)&DAT_00019e38);
    DAT_00019dd4 = 1;
  }
  return 1;
}



/* FUNCTION FUN_00011058 @ 00011058 */

undefined4
FUN_00011058(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  if (DAT_00019ee0 != 0) {
    uVar1 = (*DAT_00019ee4)(param_2,param_3,param_4,param_5);
    return uVar1;
  }
  if (DAT_00019edc == 0) {
    DAT_00019edc = ERR_get_next_error_library();
  }
  ERR_put_error(DAT_00019edc,0x67,0x69,"e_nuron.c",0xc1);
  return 0;
}



/* FUNCTION FUN_000110dc @ 000110dc */

bool FUN_000110dc(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  if (param_2 != 200) {
    if (DAT_00019edc == 0) {
      DAT_00019edc = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_00019edc,100,0x65,"e_nuron.c",0xb9);
    return false;
  }
  if (param_4 == (char *)0x0) {
    if (DAT_00019edc == 0) {
      DAT_00019edc = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_00019edc,100,0x43,"e_nuron.c",0xae);
  }
  else {
    if (DAT_00019ee0 == 0) {
      if (DAT_00019ed8 != (void *)0x0) {
        CRYPTO_free(DAT_00019ed8);
      }
      DAT_00019ed8 = (char *)0x0;
      DAT_00019ed8 = BUF_strdup(param_4);
      return DAT_00019ed8 != (char *)0x0;
    }
    if (DAT_00019edc == 0) {
      DAT_00019edc = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_00019edc,100,100,"e_nuron.c",0xb2);
  }
  return false;
}



/* FUNCTION FUN_00011314 @ 00011314 */

undefined4 FUN_00011314(void)

{
  undefined4 uVar1;
  char *filename;
  
  if (DAT_00019ee0 == (DSO *)0x0) {
    filename = DAT_00019ed8;
    if (DAT_00019ed8 == (char *)0x0) {
      filename = "nuronssl";
    }
    DAT_00019ee0 = DSO_load((DSO *)0x0,filename,(DSO_METHOD *)0x0,2);
    if (DAT_00019ee0 == (DSO *)0x0) {
      if (DAT_00019edc == 0) {
        DAT_00019edc = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_00019edc,0x66,0x68,"e_nuron.c",0x8b);
      uVar1 = 0;
    }
    else {
      DAT_00019ee4 = DSO_bind_func(DAT_00019ee0,"nuron_mod_exp");
      if (DAT_00019ee4 == (DSO_FUNC_TYPE)0x0) {
        if (DAT_00019edc == 0) {
          DAT_00019edc = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_00019edc,0x66,0x67,"e_nuron.c",0x91);
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
  }
  else {
    if (DAT_00019edc == 0) {
      DAT_00019edc = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_00019edc,0x66,100,"e_nuron.c",0x84);
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_00011460 @ 00011460 */

undefined4 FUN_00011460(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (DAT_00019ee0 != 0) {
    uVar1 = (*DAT_00019ee4)(param_1,param_2,*(undefined4 *)(param_3 + 0x18),
                            *(undefined4 *)(param_3 + 0x10));
    return uVar1;
  }
  if (DAT_00019edc == 0) {
    DAT_00019edc = ERR_get_next_error_library();
  }
  ERR_put_error(DAT_00019edc,0x67,0x69,"e_nuron.c",0xc1);
  return 0;
}



/* FUNCTION FUN_000114e0 @ 000114e0 */

bool FUN_000114e0(undefined4 param_1,BIGNUM *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,BIGNUM *param_7,BN_CTX *param_8)

{
  int iVar1;
  bool bVar2;
  BIGNUM BStack_34;
  
  BN_init(&BStack_34);
  if (DAT_00019ee0 == 0) {
    if (DAT_00019edc == 0) {
      DAT_00019edc = ERR_get_next_error_library();
    }
    bVar2 = false;
    ERR_put_error(DAT_00019edc,0x67,0x69,"e_nuron.c",0xc1);
  }
  else {
    iVar1 = (*DAT_00019ee4)(param_2,param_3,param_4,param_7);
    if (iVar1 != 0) {
      if (DAT_00019ee0 == 0) {
        if (DAT_00019edc == 0) {
          DAT_00019edc = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_00019edc,0x67,0x69,"e_nuron.c",0xc1);
      }
      else {
        iVar1 = (*DAT_00019ee4)(&BStack_34,param_5,param_6,param_7);
        if (iVar1 != 0) {
          iVar1 = BN_mod_mul(param_2,param_2,&BStack_34,param_7,param_8);
          bVar2 = iVar1 != 0;
          goto LAB_0001153c;
        }
      }
    }
    bVar2 = false;
  }
LAB_0001153c:
  BN_free(&BStack_34);
  return bVar2;
}



/* FUNCTION FUN_00011624 @ 00011624 */

undefined4 FUN_00011624(void)

{
  undefined4 uVar1;
  
  if (DAT_00019ee0 != 0) {
    uVar1 = (*DAT_00019ee4)();
    return uVar1;
  }
  if (DAT_00019edc == 0) {
    DAT_00019edc = ERR_get_next_error_library();
  }
  ERR_put_error(DAT_00019edc,0x67,0x69,"e_nuron.c",0xc1);
  return 0;
}



/* FUNCTION v_check @ 0001171c */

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



/* FUNCTION bind_engine @ 0001172c */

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
  if (((((param_2 != (char *)0x0) && (iVar2 = strcmp(param_2,"nuron"), iVar2 != 0)) ||
       (iVar2 = ENGINE_set_id(param_1,"nuron"), iVar2 == 0)) ||
      ((((iVar2 = ENGINE_set_name(param_1,"Nuron hardware engine support"), iVar2 == 0 ||
         (iVar2 = ENGINE_set_RSA(param_1,(RSA_METHOD *)&DAT_00019e48), iVar2 == 0)) ||
        ((iVar2 = ENGINE_set_DSA(param_1,(DSA_METHOD *)&DAT_00019e80), iVar2 == 0 ||
         ((iVar2 = ENGINE_set_DH(param_1,(DH_METHOD *)&DAT_00019eb0), iVar2 == 0 ||
          (iVar2 = ENGINE_set_destroy_function(param_1,FUN_00010fd0), iVar2 == 0)))))) ||
       (iVar2 = ENGINE_set_init_function(param_1,FUN_00011314), iVar2 == 0)))) ||
     (((iVar2 = ENGINE_set_finish_function(param_1,(ENGINE_GEN_INT_FUNC_PTR)&LAB_00011224),
       iVar2 == 0 || (iVar2 = ENGINE_set_ctrl_function(param_1,FUN_000110dc), iVar2 == 0)) ||
      (iVar2 = ENGINE_set_cmd_defns(param_1,(ENGINE_CMD_DEFN *)&DAT_00019bf4), iVar2 == 0)))) {
    return 0;
  }
  pRVar3 = RSA_PKCS1_SSLeay();
  DAT_00019e4c = pRVar3->rsa_pub_enc;
  DAT_00019e50 = pRVar3->rsa_pub_dec;
  DAT_00019e54 = pRVar3->rsa_priv_enc;
  DAT_00019e58 = pRVar3->rsa_priv_dec;
  pDVar4 = DSA_OpenSSL();
  DAT_00019e84 = pDVar4->dsa_do_sign;
  DAT_00019e88 = pDVar4->dsa_sign_setup;
  DAT_00019e8c = pDVar4->dsa_do_verify;
  pDVar5 = DH_OpenSSL();
  DAT_00019eb4 = pDVar5->generate_key;
  DAT_00019eb8 = pDVar5->compute_key;
  if (DAT_00019edc == 0) {
    DAT_00019edc = ERR_get_next_error_library();
  }
  if (DAT_00019dd4 != 0) {
    DAT_00019dd4 = 0;
    ERR_load_strings(DAT_00019edc,(ERR_STRING_DATA *)&DAT_00019dd8);
    ERR_load_strings(DAT_00019edc,(ERR_STRING_DATA *)&DAT_00019e00);
    DAT_00019e38 = DAT_00019edc << 0x18;
    ERR_load_strings(0,(ERR_STRING_DATA *)&DAT_00019e38);
  }
  return 1;
}



/* FUNCTION _fini @ 000119c0 */

void _fini(void)

{
  return;
}



/* FUNCTION ENGINE_set_id @ 0001a000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_id(ENGINE *e,char *id)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_init @ 0001a004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_init(BIGNUM *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 0001a008 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_locking_callback @ 0001a00c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_locking_callback(func *func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0001a010 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Jv_RegisterClasses @ 0001a014 */

/* WARNING: Control flow encountered bad instruction data */

void _Jv_RegisterClasses(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_init_function @ 0001a018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_get_static_state @ 0001a01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ENGINE_get_static_state(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_destroy_callback @ 0001a020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function *dyn_destroy_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DH_OpenSSL @ 0001a024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_OpenSSL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_lock_callback @ 0001a028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_create_callback @ 0001a02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_set_implementation @ 0001a030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_implementation(ERR_FNS *fns)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_finish_function @ 0001a034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0001a03c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_PKCS1_SSLeay @ 0001a040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_METHOD * RSA_PKCS1_SSLeay(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_free @ 0001a044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_free(void *ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_DSA @ 0001a048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DSA(ENGINE *e,DSA_METHOD *dsa_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_cmd_defns @ 0001a04c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_cmd_defns(ENGINE *e,ENGINE_CMD_DEFN *defns)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_load @ 0001a050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BUF_strdup @ 0001a054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * BUF_strdup(char *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_get_next_error_library @ 0001a058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_get_next_error_library(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_OpenSSL @ 0001a05c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_METHOD * DSA_OpenSSL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_add_lock_callback @ 0001a060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_add_lock_callback(func *func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_mem_functions @ 0001a064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_name @ 0001a068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_name(ENGINE *e,char *name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_ctrl_function @ 0001a06c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ctrl_function(ENGINE *e,ENGINE_CTRL_FUNC_PTR ctrl_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_destroy_function @ 0001a070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_load_strings @ 0001a074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_ex_data_implementation @ 0001a078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_bind_func @ 0001a07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO_FUNC_TYPE DSO_bind_func(DSO *dso,char *symname)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_free @ 0001a080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSO_free(DSO *dso)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_DH @ 0001a084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DH(ENGINE *e,DH_METHOD *dh_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_unload_strings @ 0001a088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_RSA @ 0001a08c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 0001a090 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_free @ 0001a094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_free(BIGNUM *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0001a098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_put_error @ 0001a09c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0001a0a0 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_mod_mul @ 0001a0a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_mul(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


