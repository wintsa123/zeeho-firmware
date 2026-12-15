// 功能：cryptodev 创建会话：解析用户传入的 cipher/hash/aead 参数与算法名（如 cbc(des)、cbc(des3_ede)、ecb、ctr、gcm、hmac 等），查找并分配算法 tfm、读取密钥并初始化 cipher/hash 上下文，构造会话挂入列表并返回会话句柄。
// 名称：crypto_create_session
// 地址：0xc0512b50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int crypto_create_session(int *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  uint uStack_290;
  char *pcStack_28c;
  int iStack_288;
  uint uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_274;
  undefined1 auStack_270 [64];
  undefined1 auStack_230 [524];

  uVar8 = *param_2;
  if (uVar8 == 0) {
    uVar8 = param_2[1];
    if (uVar8 == 0) {
      if (_DAT_c0847ac0 < 1) {
        return -0x16;
      }
      iVar4 = *(int *)(((uint)&uStack_290 & 0xffffe000) + 0xc);
      uStack_290 = 0x89;
      printk(&DAT_c075eccc,iVar4 + 0x30c,*(undefined4 *)(iVar4 + 0x1e8),"crypto_create_session");
      return -0x16;
    }
    pcVar9 = (char *)0x0;
    pcVar11 = (char *)0x0;
    uStack_280 = 0;
  }
  else if (uVar8 < 0x33) {
    switch(uVar8) {
    case 1:
      pcVar9 = (char *)0x0;
      uVar8 = param_2[1];
      pcVar11 = "cbc(des)";
      uStack_280 = 0;
      break;
    case 2:
      pcVar9 = (char *)0x0;
      uVar8 = param_2[1];
      pcVar11 = "cbc(des3_ede)";
      uStack_280 = 0;
      break;
    case 3:
      pcVar9 = (char *)0x0;
      uVar8 = param_2[1];
      pcVar11 = "cbc(blowfish)";
      uStack_280 = 0;
      break;
    default:
      goto switchD_c0512b70_caseD_4;
    case 0xb:
      pcVar9 = (char *)0x0;
      uVar8 = param_2[1];
      pcVar11 = "cbc(aes)";
      uStack_280 = 0;
      break;
    case 0x10:
      uVar8 = param_2[1];
      pcVar11 = "ecb(cipher_null)";
      pcVar9 = (char *)0x0;
      uStack_280 = 1;
      break;
    case 0x15:
      uVar8 = param_2[1];
      pcVar11 = "ctr(aes)";
      pcVar9 = (char *)0x0;
      uStack_280 = 1;
      break;
    case 0x17:
      pcVar9 = (char *)0x0;
      uVar8 = param_2[1];
      pcVar11 = "ecb(aes)";
      uStack_280 = 0;
      break;
    case 0x32:
      pcVar9 = (char *)0x1;
      uVar8 = param_2[1];
      pcVar11 = "gcm(aes)";
      uStack_280 = 1;
    }
  }
  else {
    switch(uVar8) {
    case 0x65:
      pcVar9 = (char *)0x0;
      uVar8 = param_2[1];
      pcVar11 = "cbc(camellia)";
      uStack_280 = 0;
      break;
    default:
switchD_c0512b70_caseD_4:
      if (_DAT_c0847ac0 < 1) {
        return -0x16;
      }
      iVar4 = *(int *)(((uint)&uStack_290 & 0xffffe000) + 0xc);
      uStack_290 = 0xc0;
      pcStack_28c = (char *)uVar8;
      printk(&DAT_c075ed0c,iVar4 + 0x30c,*(undefined4 *)(iVar4 + 0x1e8),"crypto_create_session");
      return -0x16;
    case 0x72:
      pcVar9 = (char *)0x0;
      uVar8 = param_2[1];
      pcVar11 = "chacha20";
      uStack_280 = 0;
      break;
    case 0x73:
      pcVar9 = (char *)0x1;
      uVar8 = param_2[1];
      pcVar11 = "chacha20-poly1305";
      uStack_280 = 1;
      break;
    case 0x74:
      uVar8 = param_2[1];
      pcVar11 = "cipher-gcm(aes)";
      pcVar9 = (char *)0x0;
      uStack_280 = 1;
      break;
    case 0x75:
      uVar8 = param_2[1];
      pcVar11 = "cipher-chacha20poly1305";
      pcVar9 = (char *)0x0;
      uStack_280 = 1;
    }
  }
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar8) {
  default:
    if (_DAT_c0847ac0 < 1) {
      return -0x16;
    }
    iVar4 = *(int *)(((uint)&uStack_290 & 0xffffe000) + 0xc);
    uStack_290 = 0x118;
    pcStack_28c = (char *)uVar8;
    printk(&DAT_c075ed3c,iVar4 + 0x30c,*(undefined4 *)(iVar4 + 0x1e8),"crypto_create_session");
    return -0x16;
  case 6:
    pcVar12 = "hmac(md5)";
    uStack_27c = 1;
    break;
  case 7:
    pcVar12 = "hmac(sha1)";
    uStack_27c = 1;
    break;
  case 8:
    pcVar12 = "hmac(rmd160)";
    uStack_27c = 1;
    break;
  case 0xd:
    pcVar12 = "md5";
    uStack_27c = 0;
    break;
  case 0xe:
    pcVar12 = "sha1";
    uStack_27c = 0;
    break;
  case 0x12:
    pcVar12 = "hmac(sha256)";
    uStack_27c = 1;
    break;
  case 0x13:
    pcVar12 = "hmac(sha384)";
    uStack_27c = 1;
    break;
  case 0x14:
    pcVar12 = "hmac(sha512)";
    uStack_27c = 1;
    break;
  case 0x66:
    pcVar12 = "rmd160";
    uStack_27c = 0;
    break;
  case 0x67:
    pcVar12 = "sha224";
    uStack_27c = 0;
    break;
  case 0x68:
    pcVar12 = "sha256";
    uStack_27c = 0;
    break;
  case 0x69:
    pcVar12 = "sha384";
    uStack_27c = 0;
    break;
  case 0x6a:
    pcVar12 = "sha512";
    uStack_27c = 0;
    break;
  case 0x6b:
    pcVar12 = "hmac(sha224)";
    uStack_27c = 1;
    break;
  case 0x6c:
    pcVar12 = "sha3-224";
    uStack_27c = 0;
    break;
  case 0x6d:
    pcVar12 = "sha3-256";
    uStack_27c = 0;
    break;
  case 0x6e:
    pcVar12 = "sha3-384";
    uStack_27c = 0;
    break;
  case 0x6f:
    pcVar12 = "sha3-512";
    uStack_27c = 0;
    break;
  case 0x70:
    pcVar12 = "ghash";
    uStack_27c = 1;
    break;
  case 0x71:
    pcVar12 = "poly1305";
    uStack_27c = 1;
    break;
  case 0x76:
    pcVar12 = "ghash-generic";
    uStack_27c = 1;
    break;
  case 0x77:
    pcVar12 = "poly1305-generic";
    uStack_27c = 1;
  }
  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c084249c,0x24080c0);
  if (puVar1 == (undefined4 *)0x0) {
    return -0xc;
  }
  if (pcVar11 != (char *)0x0) {
    iVar4 = cryptodev_get_cipher_keylen(&uStack_274,param_2,pcVar9);
    if (iVar4 < 0) {
      if (0 < _DAT_c0847ac0) {
        iVar5 = *(int *)(((uint)&uStack_290 & 0xffffe000) + 0xc);
        iStack_288 = param_2[2] << 3;
        uStack_290 = 0x127;
        pcStack_28c = pcVar11;
        printk(&DAT_c075ed68,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"crypto_create_session");
      }
      goto LAB_c0512f44;
    }
    iVar4 = cryptodev_get_cipher_key(auStack_270,param_2,pcVar9);
    if (iVar4 < 0) goto LAB_c0512f44;
    uStack_290 = uStack_280;
    pcStack_28c = pcVar9;
    iVar4 = cryptodev_cipher_init(puVar1 + 5,pcVar11,auStack_270,uStack_274);
    if (iVar4 < 0) {
      if (_DAT_c0847ac0 < 1) {
        iVar4 = -0x16;
      }
      else {
        iVar5 = *(int *)(((uint)&uStack_290 & 0xffffe000) + 0xc);
        iVar4 = -0x16;
        uStack_290 = 0x134;
        pcStack_28c = pcVar11;
        printk(&DAT_c075eda8,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"crypto_create_session");
      }
      goto LAB_c0512f44;
    }
  }
  uVar8 = (uint)pcVar9 ^ 1;
  if (pcVar12 == (char *)0x0) {
    uVar8 = 0;
  }
  if (uVar8 == 0) {
LAB_c05130b2:
    iVar4 = _DAT_c0847ac0;
    pcVar9 = (char *)puVar1[10];
    if ((int)puVar1[10] < (int)puVar1[0x19]) {
      pcVar9 = (char *)puVar1[0x19];
    }
    puVar1[0x21] = pcVar9;
    if (iVar4 < 2) {
      iVar4 = 0x80;
      puVar1[0x22] = 0x20;
    }
    else {
      iVar4 = *(int *)(((uint)&uStack_290 & 0xffffe000) + 0xc);
      uStack_290 = 0x158;
      pcStack_28c = pcVar9;
      printk(&DAT_c075ee20,iVar4 + 0x30c,*(undefined4 *)(iVar4 + 0x1e8),"crypto_create_session");
      iVar4 = _DAT_c0847ac0;
      puVar1[0x22] = 0x20;
      if (iVar4 < 2) {
        iVar4 = 0x80;
      }
      else {
        iVar4 = *(int *)(((uint)&uStack_290 & 0xffffe000) + 0xc);
        uStack_290 = 0x15b;
        pcStack_28c = (char *)0x20;
        printk(&DAT_c075ee50,iVar4 + 0x30c,*(undefined4 *)(iVar4 + 0x1e8),"crypto_create_session");
        iVar4 = puVar1[0x22] << 2;
      }
    }
    uVar2 = __kmalloc(iVar4,0x24080c0);
    puVar1[0x25] = uVar2;
    iVar4 = __kmalloc(puVar1[0x22] << 4,0x24080c0);
    puVar1[0x26] = iVar4;
    if ((iVar4 != 0) && (puVar1[0x25] != 0)) {
      get_random_bytes(puVar1 + 0x20,4);
      __mutex_init(puVar1 + 2,"&ses_new->sem",&DAT_c0847ac4);
      mutex_lock(param_1 + 2);
      while (piVar10 = (int *)*param_1, param_1 != piVar10) {
        piVar7 = piVar10;
        while (puVar1[0x20] != piVar7[0x20]) {
          piVar7 = (int *)*piVar7;
          if (param_1 == piVar7) goto LAB_c0513164;
        }
        get_random_bytes(puVar1 + 0x20,4);
      }
LAB_c0513164:
      piVar10[1] = (int)puVar1;
      *puVar1 = piVar10;
      puVar1[1] = param_1;
      *param_1 = (int)puVar1;
      mutex_unlock(param_1 + 2);
      param_2[6] = puVar1[0x20];
      return 0;
    }
    if (_DAT_c0847ac0 < 0) {
      iVar4 = -0xc;
    }
    else {
      iVar5 = *(int *)(((uint)&uStack_290 & 0xffffe000) + 0xc);
      uStack_290 = 0x161;
      iVar4 = -0xc;
      printk(&DAT_c075ee90,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"crypto_create_session");
    }
  }
  else {
    uVar8 = param_2[4];
    if (uVar8 < 0x201) {
      uVar3 = param_2[5];
      if (uVar3 != 0) {
        uVar6 = *(uint *)(((uint)&uStack_290 & 0xffffe000) + 8);
        if (!CARRY4(uVar3,uVar8) && uVar3 + uVar8 <= uVar6) {
          uVar6 = 0;
        }
        if (uVar6 == 0) {
          uVar3 = arm_copy_from_user(auStack_230,uVar3,uVar8);
        }
        else {
          uVar3 = uVar8;
        }
        if (uVar3 != 0) {
          __memzero(auStack_230 + (uVar8 - uVar3),uVar3);
          iVar4 = -0xe;
          goto LAB_c0512f44;
        }
        uVar8 = param_2[4];
      }
      uStack_290 = uVar8;
      iVar4 = cryptodev_hash_init(puVar1 + 0x17,pcVar12,uStack_27c,auStack_230);
      if (iVar4 == 0) {
        iVar4 = cryptodev_hash_reset(puVar1 + 0x17);
        if (iVar4 != 0) goto LAB_c0512f44;
        goto LAB_c05130b2;
      }
      if (0 < _DAT_c0847ac0) {
        iVar5 = *(int *)(((uint)&uStack_290 & 0xffffe000) + 0xc);
        uStack_290 = 0x14b;
        iVar4 = -0x16;
        pcStack_28c = pcVar12;
        printk(&DAT_c075ede4,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"crypto_create_session");
        goto LAB_c0512f44;
      }
    }
    else if (0 < _DAT_c0847ac0) {
      iStack_288 = uVar8 << 3;
      iVar5 = *(int *)(((uint)&uStack_290 & 0xffffe000) + 0xc);
      uStack_290 = 0x13c;
      iVar4 = -0x16;
      pcStack_28c = pcVar12;
      printk(&DAT_c075ed68,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"crypto_create_session");
      goto LAB_c0512f44;
    }
    iVar4 = -0x16;
  }
LAB_c0512f44:
  cryptodev_hash_deinit(puVar1 + 0x17);
  cryptodev_cipher_deinit(puVar1 + 5);
  kfree(puVar1[0x26]);
  kfree(puVar1[0x25]);
  kfree(puVar1);
  return iVar4;
}
