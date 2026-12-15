// 功能：处理 TLS 记录认证加解密：发送方向按块大小补齐填充并追加头部与密文的 HMAC；接收方向先 decrypted，验证 TLS 填充和尾部标签，校验失败返回 -EBADMSG，成功则回写去除标签后的有效长度。
// 名称：tls_auth_n_crypt
// 地址：0xc051536c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tls_auth_n_crypt(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                    uint param_6)

{
  bool bVar1;
  undefined *puVar2;
  uint uVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  size_t sVar6;
  size_t asStack_b8 [2];
  undefined1 auStack_b0 [4];
  int iStack_ac;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];

  if (*(short *)(param_2 + 4) == 0) {
    if (*(int *)(param_1 + 0x5c) == 0) {
LAB_c051538a:
      if (*(int *)(param_1 + 0x14) != 0) {
        iVar5 = *(int *)(param_1 + 0x18);
        if (1 < iVar5) {
          iVar4 = -(iVar5 + 7U & 0xfffffff8);
          __aeabi_idivmod(param_6,iVar5);
          sVar6 = iVar5 - extraout_r1;
          if (sVar6 != 0) {
            mmioset(auStack_b0 + iVar4,sVar6 - 1,sVar6);
          }
          *(undefined4 *)((int)asStack_b8 + iVar4) = 1;
          scatterwalk_map_and_copy(auStack_b0 + iVar4,param_5,param_6,sVar6);
          param_6 = param_6 + sVar6;
        }
        iVar5 = cryptodev_cipher_encrypt(param_1 + 0x14,param_5,param_5,param_6);
        if (iVar5 == 0) goto LAB_c05153ac;
        if (_DAT_c0847ac0 < 0) {
          return iVar5;
        }
        puVar2 = &DAT_c075f774;
        iVar4 = *(int *)(((uint)asStack_b8 & 0xffffe000) + 0xc);
        asStack_b8[0] = 0x195;
        goto LAB_c051557a;
      }
      goto LAB_c05153ac;
    }
    iVar4 = param_1 + 0x5c;
    if ((param_4 == 0) ||
       (iStack_ac = iVar4, iVar5 = cryptodev_hash_update(iVar4,param_3,param_4), iVar4 = iStack_ac,
       iVar5 == 0)) {
      if ((param_6 == 0) ||
         (iStack_ac = iVar4, iVar5 = cryptodev_hash_update(iVar4,param_5,param_6), iVar4 = iStack_ac
         , iVar5 == 0)) {
        iVar5 = cryptodev_hash_final(iVar4,auStack_68);
        if (iVar5 != 0) {
          if (_DAT_c0847ac0 < 0) {
            return iVar5;
          }
          puVar2 = &DAT_c075f7e8;
          iVar4 = *(int *)(((uint)asStack_b8 & 0xffffe000) + 0xc);
          asStack_b8[0] = 0x184;
          goto LAB_c051557a;
        }
        asStack_b8[0] = 1;
        scatterwalk_map_and_copy(auStack_68,param_5,param_6,*(undefined4 *)(param_2 + 0x20));
        param_6 = param_6 + *(int *)(param_2 + 0x20);
        goto LAB_c051538a;
      }
      if (_DAT_c0847ac0 < 0) {
        return iVar5;
      }
      uVar3 = (uint)asStack_b8 & 0xffffe000;
      asStack_b8[0] = 0x17d;
    }
    else {
      if (_DAT_c0847ac0 < 0) {
        return iVar5;
      }
      uVar3 = (uint)asStack_b8 & 0xffffe000;
      asStack_b8[0] = 0x174;
    }
  }
  else {
    if (*(int *)(param_1 + 0x14) == 0) {
LAB_c05153c2:
      bVar1 = false;
    }
    else {
      iVar5 = cryptodev_cipher_decrypt(param_1 + 0x14,param_5,param_5,param_6);
      if (iVar5 != 0) {
        if (_DAT_c0847ac0 < 0) {
          return iVar5;
        }
        iVar4 = *(int *)(((uint)asStack_b8 & 0xffffe000) + 0xc);
        asStack_b8[0] = 0x19f;
        asStack_b8[1] = iVar5;
        printk(&DAT_c075f88c,iVar4 + 0x30c,*(undefined4 *)(iVar4 + 0x1e8),"tls_auth_n_crypt");
        return iVar5;
      }
      if (*(int *)(param_1 + 0x18) < 2) goto LAB_c05153c2;
      iVar5 = verify_tls_record_pad_constprop_0(param_5,param_6);
      if (iVar5 < 0) {
        if (_DAT_c0847ac0 < 2) {
          bVar1 = true;
        }
        else {
          iVar4 = *(int *)(((uint)asStack_b8 & 0xffffe000) + 0xc);
          bVar1 = true;
          asStack_b8[0] = 0x1a6;
          asStack_b8[1] = iVar5;
          printk(&DAT_c075f928,iVar4 + 0x30c,*(undefined4 *)(iVar4 + 0x1e8),"tls_auth_n_crypt");
        }
      }
      else {
        param_6 = param_6 - iVar5;
        bVar1 = false;
      }
    }
    if (*(int *)(param_1 + 0x5c) == 0) {
LAB_c05153ac:
      *(uint *)(param_2 + 0x2c) = param_6;
      return 0;
    }
    uVar3 = param_6;
    if (0x3f < param_6) {
      uVar3 = 0x40;
    }
    if (uVar3 < *(uint *)(param_2 + 0x20)) {
      if (_DAT_c0847ac0 < 1) {
        return -0x16;
      }
      iVar5 = *(int *)(((uint)asStack_b8 & 0xffffe000) + 0xc);
      asStack_b8[0] = 0x1b0;
      printk(&DAT_c075f820,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"tls_auth_n_crypt");
      return -0x16;
    }
    asStack_b8[0] = 0;
    scatterwalk_map_and_copy(auStack_a8,param_5,param_6 - *(uint *)(param_2 + 0x20));
    param_6 = param_6 - *(int *)(param_2 + 0x20);
    param_1 = param_1 + 0x5c;
    if ((param_4 == 0) ||
       (iStack_ac = param_1, iVar5 = cryptodev_hash_update(param_1,param_3,param_4),
       param_1 = iStack_ac, iVar5 == 0)) {
      if ((param_6 == 0) ||
         (iStack_ac = param_1, iVar5 = cryptodev_hash_update(param_1,param_5,param_6),
         param_1 = iStack_ac, iVar5 == 0)) {
        iVar5 = cryptodev_hash_final(param_1,auStack_68);
        if (iVar5 == 0) {
          sVar6 = *(size_t *)(param_2 + 0x20);
          iVar5 = memcmp(auStack_a8,auStack_68,sVar6);
          if (iVar5 != 0 || bVar1) {
            if (_DAT_c0847ac0 < 2) {
              return -0x4a;
            }
            iVar5 = *(int *)(((uint)asStack_b8 & 0xffffe000) + 0xc);
            asStack_b8[0] = 0x1d0;
            asStack_b8[1] = sVar6;
            printk(&DAT_c075f95c,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"tls_auth_n_crypt");
            return -0x4a;
          }
          goto LAB_c05153ac;
        }
        if (_DAT_c0847ac0 < 0) {
          return iVar5;
        }
        puVar2 = &DAT_c075f7e8;
        iVar4 = *(int *)(((uint)asStack_b8 & 0xffffe000) + 0xc);
        asStack_b8[0] = 0x1cb;
        goto LAB_c051557a;
      }
      if (_DAT_c0847ac0 < 0) {
        return iVar5;
      }
      uVar3 = (uint)asStack_b8 & 0xffffe000;
      asStack_b8[0] = 0x1c4;
    }
    else {
      if (_DAT_c0847ac0 < 0) {
        return iVar5;
      }
      uVar3 = (uint)asStack_b8 & 0xffffe000;
      asStack_b8[0] = 0x1bb;
    }
  }
  iVar4 = *(int *)(uVar3 + 0xc);
  puVar2 = &DAT_c075f7b0;
LAB_c051557a:
  asStack_b8[1] = iVar5;
  printk(puVar2,iVar4 + 0x30c,*(undefined4 *)(iVar4 + 0x1e8),"tls_auth_n_crypt");
  return iVar5;
}
