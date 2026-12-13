// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80050b04
// 地址：0x80050b04
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80050b04(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  code *UNRECOVERED_JUMPTABLE;

  cVar1 = *(char *)(param_1 + 1);
  if ((*(byte *)(param_1 + 5) & 2) == 0) {
    bVar2 = *(byte *)(param_1 + 2);
    if (cVar1 != '\x01') {
      bVar4 = *(char *)(param_1 + 4) << 4 | *(byte *)(param_1 + 3);
      if (cVar1 == '\b') {
        iVar3 = FUN_80050544(s_Set_RA_Up_ratio_for_RA_debug_80201e64);
        *(byte *)((uint)bVar2 + iVar3 + 31000) = bVar4;
      }
      else if (cVar1 == '\t') {
        iVar3 = FUN_80050544(s_Set_Down_ratio_80201e84);
        *(byte *)((uint)bVar2 + iVar3 + 0x796c) = bVar4;
      }
      else if (cVar1 == '\n') {
        FUN_8005064c(s_value8_0x_bX__value16_0x_wx__val_80201e94,0xf9,0x4321);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80050ba0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
