// 功能：按 28 位回绕差计算剩余时长，与传入窗口比较，时间足够时重设共享状态并记录 Wi-Fi 可用窗口。
// 名称：FUN_00104adc
// 地址：0x104adc
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104adc(void)

{
  int iVar1;
  bool bVar2;

  iVar1 = func_0x000ab848();
  iVar1 = (iVar1 - DAT_0010e524) * 0x80 + (iVar1 - DAT_0010e524 & 0xfffffffU) * -3;
  if ((uint)(DAT_0010e528 * 0x40) < (uint)(iVar1 * 5)) {
    DAT_0010e5c8 = 0x162a64;
    iVar1 = func_0x000d6950();
    if (iVar1 == 0) {
      bVar2 = false;
      goto LAB_00104b2e;
    }
LAB_00104b50:
    DAT_0010e56c = 1;
    DAT_0010e56b = 0;
    if (DAT_0010e5b0 != 0) {
      FUN_00104ac4(DAT_0010e5b0);
    }
  }
  else {
    bVar2 = 159999 < (uint)(DAT_0010e528 * 0x40 + iVar1 * -5);
    DAT_0010e5c8 = 0x162a64;
    iVar1 = func_0x000d6950();
    if (iVar1 == 0) {
LAB_00104b2e:
      if ((*(int *)(DAT_0010e5c8 + 8) != 0) &&
         (*(undefined1 **)(*(int *)(DAT_0010e5c8 + 8) + 0x1c) != &LAB_00101f0c_1))
      goto LAB_00104b18;
    }
    else {
LAB_00104b18:
      if (!bVar2) goto LAB_00104b50;
    }
    _DAT_40044100 = 0x8000000;
    func_0x000841f0("du enough for wifi connecion\n");
  }
  return;
}
