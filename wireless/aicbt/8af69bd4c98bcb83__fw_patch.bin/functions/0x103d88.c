// 功能：按 28 位回绕差计算剩余时长，与传入窗口比较，时间足够时重设共享状态并记录 Wi-Fi 可用窗口。
// 名称：FUN_00103d88
// 地址：0x103d88
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103d88(void)

{
  int iVar1;
  bool bVar2;

  iVar1 = func_0x000ab570();
  iVar1 = (iVar1 - DAT_0010c394) * 0x80 + (iVar1 - DAT_0010c394 & 0xfffffffU) * -3;
  if ((uint)(DAT_0010c398 * 0x40) < (uint)(iVar1 * 5)) {
    DAT_0010c3ec = 0x162a58;
    iVar1 = func_0x000d6668();
    if (iVar1 == 0) {
      bVar2 = false;
      goto LAB_00103dda;
    }
LAB_00103dfc:
    DAT_0010c3a0 = 1;
    DAT_0010c39f = 0;
    if (DAT_0010c3d4 != 0) {
      FUN_00103d70(DAT_0010c3d4);
    }
  }
  else {
    bVar2 = 159999 < (uint)(DAT_0010c398 * 0x40 + iVar1 * -5);
    DAT_0010c3ec = 0x162a58;
    iVar1 = func_0x000d6668();
    if (iVar1 == 0) {
LAB_00103dda:
      if ((*(int *)(DAT_0010c3ec + 8) != 0) &&
         (*(int *)(*(int *)(DAT_0010c3ec + 8) + 0x1c) != 0x101c39)) goto LAB_00103dc4;
    }
    else {
LAB_00103dc4:
      if (!bVar2) goto LAB_00103dfc;
    }
    _DAT_40044100 = 0x8000000;
    func_0x000841b0("du enough for wifi connecion\n");
  }
  return;
}
