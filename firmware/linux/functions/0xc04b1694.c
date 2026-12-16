// 功能：支持子页块大小的连续文件写准备：按块大小对齐并逐块读取/清零页尾，推进文件位置后调用 block_write_begin 建立写入缓冲
// 名称：cont_write_begin
// 地址：0xc04b1694
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cont_write_begin(undefined4 param_1,int *param_2,uint param_3,int param_4,uint param_5,
                    undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                    uint *param_10)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint uStack_58;
  uint uStack_54;
  uint *puStack_50;
  undefined4 *puStack_4c;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 auStack_2c [2];

  uVar4 = *param_10;
  uVar7 = param_10[1];
  uStack_40 = param_3 >> 0xc | param_4 << 0x14;
  uVar3 = uVar4 >> 0xc | uVar7 << 0x14;
  iStack_34 = 1 << (*(uint *)(*param_2 + 0x54) & 0xff);
  uStack_48 = param_3;
  iStack_44 = param_4;
  if (uVar3 < uStack_40) {
    uVar5 = (uint)&uStack_58 & 0xffffe000;
    uStack_38 = iStack_34 - 1;
    do {
      uVar3 = uVar4 & 0xfff;
      if ((uStack_38 & uVar3) != 0) {
        *param_10 = (uStack_38 | uVar4) + 1;
        param_10[1] = uVar7 + (0xfffffffe < (uStack_38 | uVar4));
      }
      puStack_4c = auStack_2c;
      uVar6 = 0x1000 - uVar3;
      uStack_54 = 1;
      puStack_50 = &uStack_30;
      uStack_58 = uVar6;
      iVar2 = pagecache_write_begin(param_1,param_2,uVar4,uVar7);
      if (iVar2 != 0) {
        return iVar2;
      }
      *(int *)(*(int *)(uVar5 + 0xc) + 0x468) = *(int *)(*(int *)(uVar5 + 0xc) + 0x468) + 1;
      uStack_3c = uStack_30;
      __memzero(((int)(uStack_30 - _DAT_c08424f8) >> 5) * 0x1000 + 0x7f000000 + uVar3,uVar6);
      *(int *)(*(int *)(uVar5 + 0xc) + 0x468) = *(int *)(*(int *)(uVar5 + 0xc) + 0x468) + -1;
      if (*(int *)(*(int *)(uVar5 + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      flush_dcache_page(uStack_3c);
      puStack_4c = (undefined4 *)auStack_2c[0];
      puStack_50 = (uint *)uStack_30;
      uStack_58 = uVar6;
      uStack_54 = uVar6;
      uVar3 = pagecache_write_end(param_1,param_2,uVar4,uVar7);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      if (uVar6 != uVar3) goto LAB_c04b1908;
      balance_dirty_pages_ratelimited(param_2);
      if ((**(int **)(*(int *)(uVar5 + 0xc) + 4) << 0x1f < 0) &&
         (*(int *)(*(int *)(uVar5 + 0xc) + 0x360) << 0x17 < 0)) {
        return -4;
      }
      uVar4 = *param_10;
      uVar7 = param_10[1];
      uVar3 = uVar4 >> 0xc | uVar7 << 0x14;
    } while (uVar3 < uStack_40);
  }
  if (uStack_40 == uVar3) {
    uVar3 = uVar4 & 0xfff;
    if (uVar3 < (uStack_48 & 0xfff)) {
      if ((uVar3 & iStack_34 - 1U) != 0) {
        uVar5 = iStack_34 - 1U | uVar4;
        *param_10 = uVar5 + 1;
        param_10[1] = uVar7 + (0xfffffffe < uVar5);
      }
      puStack_4c = auStack_2c;
      puStack_50 = &uStack_30;
      uVar5 = (uStack_48 & 0xfff) - uVar3;
      uStack_54 = 1;
      uStack_58 = uVar5;
      iVar2 = pagecache_write_begin(param_1,param_2,uVar4,uVar7);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = *(int *)(((uint)&uStack_58 & 0xffffe000) + 0xc);
      *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + 1;
      uStack_40 = uStack_30;
      __memzero(((int)(uStack_30 - _DAT_c08424f8) >> 5) * 0x1000 + 0x7f000000 + uVar3,uVar5);
      iVar2 = *(int *)(((uint)&uStack_58 & 0xffffe000) + 0xc);
      *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + -1;
      if (*(int *)(*(int *)(((uint)&uStack_58 & 0xffffe000) + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      flush_dcache_page(uStack_40);
      puStack_4c = (undefined4 *)auStack_2c[0];
      puStack_50 = (uint *)uStack_30;
      uStack_58 = uVar5;
      uStack_54 = uVar5;
      uVar3 = pagecache_write_end(param_1,param_2,uVar4,uVar7);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      if (uVar5 != uVar3) {
LAB_c04b1908:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc04b1908);
        (*pcVar1)();
      }
    }
  }
  uVar3 = *param_10;
  uVar4 = param_10[1];
  iVar2 = iStack_44 + (uint)CARRY4(uStack_48,param_5);
  bVar8 = uVar3 < uStack_48 + param_5;
  if (((int)((uVar4 - iVar2) - (uint)bVar8) < 0 !=
       (SBORROW4(uVar4,iVar2) != SBORROW4(uVar4 - iVar2,(uint)bVar8))) &&
     ((iStack_34 - 1U & uVar3 & 0xfff) != 0)) {
    uVar3 = iStack_34 - 1U | uVar3;
    *param_10 = uVar3 + 1;
    param_10[1] = uVar4 + (0xfffffffe < uVar3);
  }
  puStack_50 = (uint *)param_7;
  puStack_4c = (undefined4 *)param_9;
  uStack_54 = param_6;
  uStack_58 = param_5;
  iVar2 = block_write_begin(param_2,param_5,uStack_48,iStack_44);
  return iVar2;
}
