// 功能：先校验输入记录的首字段与第三字段，成功后取另外两个字段调用原例程，再发送单字节状态应答。
// 名称：entry_0010a1f0
// 地址：0x10a1f0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_0010a1f0(undefined2 *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0010a1c8(*param_1,param_1[2]);
  if (iVar1 == 0) {
    iVar1 = func_0x000d60ac(*(undefined1 *)(param_1 + 1),param_1[3]);
  }
  FUN_00106f88(param_2,iVar1);
  return 0;
}
