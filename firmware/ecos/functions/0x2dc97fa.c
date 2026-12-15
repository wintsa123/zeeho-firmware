// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d24fc2，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02dc97fa
// 地址：0x2dc97fa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02dc97fa(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_28 [8];
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;

  FUN_ram_02d10b6c(auStack_28,0,0x18);
  local_1c = 0x3f;
  local_20 = param_1;
  iVar1 = FUN_ram_02d24fc2(3,auStack_28,0x18);
  if (iVar1 < 0) {
    return 0xfffffffffffffff2;
  }
  return local_18;
}
