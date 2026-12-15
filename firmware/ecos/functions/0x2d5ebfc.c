// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d54cd2、FUN_ram_02d6316e，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d5ebfc
// 地址：0x2d5ebfc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5ebfc(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_11;

  local_11 = '\0';
  FUN_ram_02d54cd2(&local_11);
  if (local_11 == '\0') {
    return 6;
  }
  iVar1 = FUN_ram_02d6316e(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffffc;
  }
  return uVar2;
}
