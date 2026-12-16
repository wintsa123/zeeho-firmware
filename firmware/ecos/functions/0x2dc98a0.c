// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d24fc2，根据条件分支处理。
// 名称：FUN_ram_02dc98a0
// 地址：0x2dc98a0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8
FUN_ram_02dc98a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined8 local_38;

  FUN_ram_02d10b6c(auStack_58,0,0x28);
  local_54 = 2;
  local_50 = param_1;
  local_48 = param_3;
  local_44 = param_4;
  local_40 = param_5;
  iVar1 = FUN_ram_02d24fc2(4,auStack_58,0x28);
  if (iVar1 < 0) {
    return 0xfffffffffffffffc;
  }
  return local_38;
}
