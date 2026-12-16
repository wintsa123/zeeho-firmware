// 功能：ChaCha20-Poly1305 平台实现，分派加密请求并整理输出。
// 名称：sp_chacha20poly1305_encrypt
// 地址：0xc0600b74
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_chacha20poly1305_encrypt(int param_1)

{
  int iVar1;
  uint uVar2;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int *piStack_6c;
  int iStack_68;
  int *piStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  uint uStack_10;
  uint uStack_c;

  iStack_60 = *(int *)(param_1 + 0x10);
  iStack_50 = iStack_60 + -0x40;
  iStack_20 = iStack_60 + 0x40;
  uStack_24 = *(uint *)(param_1 + 0x1c);
  uStack_28 = *(uint *)(iStack_60 + 0xb8) >> 1;
  uStack_c = 0;
  uStack_2c = 0;
  uStack_10 = 0;
  iStack_18 = 0;
  uStack_30 = *(undefined4 *)(iStack_60 + 0x94);
  uStack_34 = 0x18;
  iStack_5c = iStack_60;
  iStack_58 = param_1;
  iStack_54 = iStack_60;
  iStack_1c = iStack_50;
  __memzero(uStack_30,0x18);
  mmiocpy(*(void **)(iStack_20 + 0x48),*(void **)(param_1 + 0x20),*(size_t *)(iStack_20 + 0x38));
  **(undefined4 **)(iStack_20 + 0x48) = 0;
  *(uint *)(iStack_20 + 0x20) = *(uint *)(iStack_20 + 0x20) & 0xffffff7f;
  *(undefined4 *)(iStack_20 + 0x34) = 0;
  iStack_18 = sp_chacha20poly1305_calc_mackey(iStack_20);
  if (iStack_18 == 0) {
    iVar1 = sp_chacha20poly1305_is_zc_valid(param_1);
    if (iVar1 != 0) {
      iVar1 = sp_chacha20poly1305_encrypt_zc(param_1);
      return iVar1;
    }
    iStack_80 = *(int *)(param_1 + 0x24);
    piStack_6c = &iStack_80;
    iStack_7c = *(int *)(iStack_80 + 4);
    iStack_78 = *(int *)(param_1 + 0x28);
    piStack_64 = &iStack_78;
    iStack_74 = *(int *)(iStack_78 + 4);
    iStack_70 = iStack_80;
    iStack_68 = iStack_78;
    if (*(int *)(param_1 + 0x18) != 0) {
      scatterwalk_map_and_copy
                (*(undefined4 *)(iStack_20 + 0x6c),iStack_80,0,*(undefined4 *)(param_1 + 0x18),0);
      uVar2 = *(uint *)(param_1 + 0x18) & 0xf;
      if (uVar2 == 0) {
        iStack_3c = 0;
      }
      else {
        iStack_3c = 0x10 - uVar2;
      }
      iStack_38 = *(int *)(param_1 + 0x18) + *(int *)(iStack_20 + 0x6c);
      iStack_14 = iStack_3c;
      if (iStack_3c != 0) {
        __memzero(iStack_38,iStack_3c);
      }
      iStack_18 = sp_chacha20poly1305_do_mac
                            (iStack_20,*(undefined4 *)(iStack_20 + 0x74),
                             *(int *)(param_1 + 0x18) + iStack_14,1,1);
      if (iStack_18 < 0) {
        printk(&DAT_c077d774,"sp_chacha20poly1305_encrypt",1099);
        return iStack_18;
      }
      scatterwalk_advance_ex(&iStack_80,*(undefined4 *)(param_1 + 0x18));
      scatterwalk_advance_ex(&iStack_78,*(undefined4 *)(param_1 + 0x18));
    }
    for (; uStack_c < uStack_24; uStack_c = uStack_2c + uStack_c) {
      uStack_2c = uStack_24 - uStack_c;
      if (uStack_28 <= uStack_24 - uStack_c) {
        uStack_2c = uStack_28;
      }
      if (uStack_10 == 0) {
        uStack_10 = uStack_28;
      }
      else {
        uStack_10 = 0;
      }
      scatterwalk_map_and_copy
                (*(int *)(iStack_20 + 0x68) + uStack_10,iStack_80,
                 iStack_7c - *(int *)(iStack_80 + 4),uStack_2c,0);
      if (uStack_2c < uStack_28) {
        if ((uStack_2c & 0x3f) == 0) {
          iStack_44 = 0;
        }
        else {
          iStack_44 = 0x40 - (uStack_2c & 0x3f);
        }
        iStack_40 = uStack_2c + uStack_10 + *(int *)(iStack_20 + 0x68);
        iStack_14 = iStack_44;
        if (iStack_44 != 0) {
          __memzero(iStack_40,iStack_44);
        }
      }
      else {
        iStack_14 = 0;
      }
      iStack_18 = sp_chacha20poly1305_do_crypt
                            (iStack_20,*(int *)(iStack_20 + 0x70) + uStack_10,
                             *(int *)(iStack_20 + 0x74) + uStack_10,iStack_14 + uStack_2c,1,0);
      if (iStack_18 < 0) {
        printk(&DAT_c077d7bc,"sp_chacha20poly1305_encrypt",0x463);
        return iStack_18;
      }
      crypto_ctx_wait(iStack_20 + 0x18);
      crypto_ctx_wait(iStack_20);
      scatterwalk_map_and_copy
                (*(int *)(iStack_20 + 0x6c) + uStack_10,iStack_78,
                 iStack_74 - *(int *)(iStack_78 + 4),uStack_2c,1);
      if (iStack_14 != 0) {
        if ((uStack_2c & 0xf) == 0) {
          iStack_4c = 0;
        }
        else {
          iStack_4c = 0x10 - (uStack_2c & 0xf);
        }
        iStack_48 = uStack_2c + uStack_10 + *(int *)(iStack_20 + 0x6c);
        iStack_14 = iStack_4c;
        if (iStack_4c != 0) {
          __memzero(iStack_48,iStack_4c);
        }
      }
      iStack_18 = sp_chacha20poly1305_do_mac
                            (iStack_20,*(int *)(iStack_20 + 0x74) + uStack_10,uStack_2c + iStack_14,
                             1,0);
      if (iStack_18 != 0) {
        printk(&DAT_c077d798,"sp_chacha20poly1305_encrypt",0x473);
        return iStack_18;
      }
      scatterwalk_advance_ex(&iStack_80,uStack_2c);
      scatterwalk_advance_ex(&iStack_78,uStack_2c);
    }
    crypto_ctx_wait(iStack_20 + 0x18);
    **(undefined4 **)(iStack_20 + 0x6c) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(*(int *)(iStack_20 + 0x6c) + 4) = 0;
    *(uint *)(*(int *)(iStack_20 + 0x6c) + 8) = uStack_24;
    *(undefined4 *)(*(int *)(iStack_20 + 0x6c) + 0xc) = 0;
    *(uint *)(iStack_20 + 0x20) = *(uint *)(iStack_20 + 0x20) | 0x80;
    iStack_18 = sp_chacha20poly1305_do_mac(iStack_20,*(undefined4 *)(iStack_20 + 0x74),0x10,1,1);
    if (iStack_18 == 0) {
      scatterwalk_map_and_copy
                (*(undefined4 *)(iStack_20 + 0x54),iStack_78,iStack_74 - *(int *)(iStack_78 + 4),
                 *(undefined4 *)(iStack_20 + 0x30),1);
    }
    else {
      printk(&DAT_c077d7e0,"sp_chacha20poly1305_encrypt",0x483);
    }
  }
  else {
    printk(&DAT_c077d6d0,"sp_chacha20poly1305_encrypt",0x43a);
  }
  return iStack_18;
}
