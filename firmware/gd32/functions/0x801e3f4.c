// 功能：组织三字节诊断否定响应并交给串口封装例程。
// 名称：FUN_0801e3f4
// 地址：0x801e3f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801e3f4(undefined1 param_1,undefined1 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;

  local_10 = 0;
  local_c = 0;
  local_14 = (uint)CONCAT12(param_2,CONCAT11(param_1,0x7f));
  FUN_0801db44(0x94,&local_14,3);
  return;
}
