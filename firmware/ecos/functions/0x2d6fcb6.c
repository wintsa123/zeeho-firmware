// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、FUN_ram_02d6d06e、FUN_ram_02d6daa0、FUN_ram_02d6fc0e，使用字符串 "[-VR/UOP]Error! Navigation not initial "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d6fcb6
// 地址：0x2d6fcb6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6fcb6(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02d6cba2();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[-VR/UOP]Error! Navigation not initial\n");
    return 0xfffffffd;
  }
  iVar1 = FUN_ram_02d6d06e(1);
  if ((iVar1 == 0) && (iVar1 = FUN_ram_02d6daa0(param_1,1), iVar1 == 0)) {
    uVar2 = FUN_ram_02d6fc0e(param_1);
    return uVar2;
  }
  return 3;
}
