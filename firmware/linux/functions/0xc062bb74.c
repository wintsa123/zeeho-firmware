// 功能：处理 ETHTOOL_GSSET_INFO：拷贝请求位图，对每个请求的集合类型调用 __ethtool_get_sset_count 取得数量，并把结果数组回写用户。
// 名称：ethtool_get_sset_info
// 地址：0xc062bb74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ethtool_get_sset_info(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  undefined4 auStack_38 [2];
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;

  uVar4 = *(uint *)(((uint)&uStack_48 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar4) {
    uVar4 = 0;
  }
  uStack_3c = param_2;
  if (uVar4 != 0) {
    puVar3 = auStack_38;
    iVar1 = 0x10;
LAB_c062bcce:
    __memzero(puVar3,iVar1);
    return 0xfffffff2;
  }
  iVar1 = arm_copy_from_user(auStack_38);
  uVar5 = uStack_2c;
  uVar4 = uStack_30;
  puVar3 = (undefined4 *)((int)&uStack_28 - iVar1);
  if (iVar1 != 0) goto LAB_c062bcce;
  if (uStack_30 == 0 && uStack_2c == 0) {
    return 0;
  }
  iVar1 = __sw_hweight64(uStack_30,uStack_2c);
  __memzero(auStack_38);
  auStack_38[0] = 0x37;
  iStack_40 = __kmalloc(iVar1 << 2,0x24280c0);
  if (iStack_40 == 0) {
    return 0xfffffff4;
  }
  uVar6 = 0;
  iStack_44 = 0;
  do {
    if (((uVar4 >> (uVar6 & 0xff) | uVar5 << (0x20 - uVar6 & 0xff) | uVar5 >> (uVar6 - 0x20 & 0xff))
        & 1) != 0) {
      uStack_48 = param_1;
      iVar1 = __ethtool_get_sset_count(param_1,uVar6);
      param_1 = uStack_48;
      if (-1 < iVar1) {
        *(int *)(iStack_40 + iStack_44 * 4) = iVar1;
        iStack_44 = iStack_44 + 1;
        uStack_30 = uStack_30 | 1 << (uVar6 & 0xff);
        uStack_2c = 1 << (uVar6 - 0x20 & 0xff) | 1U >> (0x20 - uVar6 & 0xff) | uStack_2c;
      }
    }
    uVar2 = uStack_3c;
    uVar6 = uVar6 + 1;
  } while (uVar6 != 0x40);
  uVar4 = *(uint *)(((uint)&uStack_48 & 0xffffe000) + 8);
  if (uStack_3c < 0xfffffff0 && uStack_3c + 0x10 <= uVar4) {
    uVar4 = 0;
  }
  if ((uVar4 == 0) && (iVar1 = arm_copy_to_user(uStack_3c,auStack_38,0x10), iVar1 == 0)) {
    uVar2 = uVar2 + 0x10;
    uVar4 = iStack_44 * 4;
    uVar5 = *(uint *)(((uint)&uStack_48 & 0xffffe000) + 8);
    if (!CARRY4(uVar2,uVar4) && uVar2 + uVar4 <= uVar5) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      uVar4 = arm_copy_to_user(uVar2,iStack_40,uVar4);
    }
    if (uVar4 == 0) {
      uVar7 = 0;
      goto LAB_c062bc80;
    }
  }
  uVar7 = 0xfffffff2;
LAB_c062bc80:
  kfree(iStack_40);
  return uVar7;
}
