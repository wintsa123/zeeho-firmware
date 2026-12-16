// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d24fc2，根据条件分支处理。
// 名称：FUN_ram_02dc94fe
// 地址：0x2dc94fe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dc94fe(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  FUN_ram_02d10b6c(auStack_38,0,0x18);
  local_2c = 0x15;
  local_30 = param_1;
  local_28 = param_3;
  local_24 = param_4;
  iVar1 = FUN_ram_02d24fc2(3,auStack_38,0x18);
  if (iVar1 < 0) {
    return 0xfffffff2;
  }
  return local_34;
}
