// 功能：按当前状态选择上、下阈值并进行计数消抖，倒计时归零后切换状态并重装 600。
// 名称：FUN_0803f5b0
// 地址：0x803f5b0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803f5b0(uint param_1,int param_2)

{
  ushort uVar1;
  short sVar2;

  if (*(short *)(&DAT_20000538 + param_2 * 6) == 0) {
    if (param_1 < *(ushort *)(&DAT_0805991a + param_2 * 6)) {
      sVar2 = *(short *)(param_2 * 6 + 0x20000536) + -1;
      if (sVar2 == 0) {
        *(undefined2 *)(param_2 * 6 + 0x20000536) = 600;
        *(undefined2 *)(&DAT_20000538 + param_2 * 6) = 1;
        return;
      }
      *(short *)(param_2 * 6 + 0x20000536) = sVar2;
      return;
    }
    uVar1 = *(ushort *)(param_2 * 6 + 0x20000536);
    if (uVar1 < 600) {
      *(ushort *)(param_2 * 6 + 0x20000536) = uVar1 + 1;
      return;
    }
  }
  else {
    if (*(ushort *)(&DAT_0805991c + param_2 * 6) < param_1) {
      sVar2 = *(short *)(param_2 * 6 + 0x20000536) + -1;
      if (sVar2 == 0) {
        *(undefined2 *)(param_2 * 6 + 0x20000536) = 600;
        *(undefined2 *)(&DAT_20000538 + param_2 * 6) = 0;
        return;
      }
      *(short *)(param_2 * 6 + 0x20000536) = sVar2;
      return;
    }
    uVar1 = *(ushort *)(param_2 * 6 + 0x20000536);
    if (uVar1 < 600) {
      *(ushort *)(param_2 * 6 + 0x20000536) = uVar1 + 1;
    }
  }
  return;
}
