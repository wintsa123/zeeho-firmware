// 功能：功能未能确认；可见对 func_0x80017730 的调用。
// 名称：FUN_80040f48
// 地址：0x80040f48
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80040f48(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  int local_88 [16];
  int local_48 [16];

  puVar6 = &DAT_80200000;
  func_0x80017730(local_88,&DAT_80200000,0x40);
  iVar2 = func_0x80017730(local_48,puVar6 + 0xa04,0x40);
  *(undefined2 *)(iVar2 + 0x6eac) = 0x6000;
  *(undefined2 *)(iVar2 + 0x6eae) = 0x6000;
  for (uVar3 = 0; (&DAT_80202aa0)[uVar3] != 0; uVar3 = uVar3 + 1 & 0xffff) {
    *(undefined4 *)((uint)_DAT_80206eae + DAT_802013dc) = (&DAT_80202aa0)[uVar3];
    _DAT_80206eae = _DAT_80206eae + 4;
  }
  iVar2 = 0;
  do {
    if ((*(uint *)(iVar2 + DAT_802013e0) & 0x8000) != 0) {
      iVar5 = 0;
      do {
        piVar1 = (int *)((int)local_88 + iVar5);
        piVar4 = local_48;
        piVar7 = (int *)((int)piVar4 + iVar5);
        iVar5 = iVar5 + 8;
        *piVar7 = iVar2 * 2 + *piVar1;
      } while (iVar5 != 0x40);
      do {
        iVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        *(int *)((uint)_DAT_80206eae + DAT_802013dc) = iVar5;
        _DAT_80206eae = _DAT_80206eae + 4;
      } while (piVar4 != local_48 + 0x10);
    }
    iVar2 = iVar2 + 0x20;
  } while (iVar2 != 0x400);
                    /* WARNING: Treating indirect jump as return */
  return 0xff;
}
