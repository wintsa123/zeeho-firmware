// 功能：处理 SADB_DELETE：校验消息与地址/SPI 扩展同族，pfkey_xfrm_state_lookup_constprop_0 查状态，未找到返回-ENOENT；若状态未被删除则 xfrm_state_delete 并用 km_state_notify 广播删除通知；最后递减引用，归零时 __xfrm_state_destroy，返回删除结果。
// 名称：pfkey_delete
// 地址：0xc06c7f10
// 组件：Linux
// 反编译器：Ghidra 12.2

int pfkey_delete(void)

{
  bool bVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  int *in_r3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  if (((*in_r3 == 0) || (in_r3[5] == 0 || in_r3[4] == 0)) ||
     (iVar2 = present_and_same_family_part_0(), iVar2 == 0)) {
    return -0x16;
  }
  iVar2 = pfkey_xfrm_state_lookup_constprop_0(extraout_r2,in_r3);
  if (iVar2 == 0) {
    iVar5 = -3;
  }
  else {
    iVar5 = -1;
    if ((*(int *)(iVar2 + 0x118) == 0) && (iVar5 = xfrm_state_delete(), -1 < iVar5)) {
      uStack_20 = *(undefined4 *)(extraout_r2 + 8);
      uStack_1c = *(undefined4 *)(extraout_r2 + 0xc);
      uStack_18 = 0x11;
      km_state_notify(iVar2,auStack_24);
    }
    piVar4 = (int *)(iVar2 + 0x18);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __xfrm_state_destroy(iVar2);
      return iVar5;
    }
  }
  return iVar5;
}
