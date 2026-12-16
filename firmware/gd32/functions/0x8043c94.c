// 功能：运行阶段切换回调。重置通信及显示字段，检查上次阶段以决定提示音，保存新阶段并通过 0x8043c78 重置等待计时。
// 名称：FUN_08043c94
// 地址：0x8043c94
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08043c94(int param_1,int param_2)

{
  if ((param_1 == 0xb) && (param_2 == 2)) {
    DAT_2000e577 = 10;
  }
  FUN_0801c518(0);
  FUN_0802e284(0);
  FUN_0801c268(0);
  if (DAT_2000e625 == '\t') {
    FUN_080308ac(1,1);
  }
  DAT_2000e625 = (char)param_1;
  FUN_08043c78();
  _DAT_2000e64e = FUN_08022cd0();
  return;
}
