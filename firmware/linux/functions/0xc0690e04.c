// 功能：初始化重放检测方法：按 SA 的 replay 设置和 ESN 标记从三组回调表中选择实现。
// 名称：xfrm_init_replay
// 地址：0xc0690e04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_init_replay(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x128);
  if (piVar1 == (int *)0x0) {
    *(undefined ***)(param_1 + 0x13c) = &PTR_xfrm_replay_advance_1_c06faec4;
    return 0;
  }
  if ((uint)piVar1[5] <= (uint)(*piVar1 * 0x20)) {
    if (-1 < *(char *)(param_1 + 0x99)) {
      *(undefined ***)(param_1 + 0x13c) = &PTR_xfrm_replay_advance_bmp_1_c06faeb0;
      return 0;
    }
    if (piVar1[5] != 0) {
      *(undefined ***)(param_1 + 0x13c) = &PTR_xfrm_replay_advance_esn_1_c06fae9c;
      return 0;
    }
  }
  return 0xffffffea;
}
