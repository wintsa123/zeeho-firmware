// 功能：功能未能确认；可见对 func_0x000d8af0、func_0x000841b0 的调用。
// 名称：FUN_001074d4
// 地址：0x1074d4
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_001074d4(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined1 local_1c [4];

  if (*(int *)((param_3 >> 8) * 4 + 0x16a950) != 0) {
    func_0x000d8af0(local_1c,*(ushort *)(param_2 + 4) + 0x40610000,1);
    func_0x000841b0("llcrx:%x\n",local_1c[0]);
  }
  func_0x000c1d74(param_1,param_2,param_3,param_4);
  return;
}
