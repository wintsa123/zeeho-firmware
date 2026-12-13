// 功能：功能未能确认；可见对 proc_mkdir 的调用。
// 名称：proc_cpu_init
// 地址：0xc07df2a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
proc_cpu_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = proc_mkdir("cpu",0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
