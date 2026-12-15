// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d24fc2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc99ce
// 地址：0x2dc99ce
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc99ce(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;

  FUN_ram_02d10b6c(auStack_38,0,0x20);
  local_34 = 8;
  local_30 = param_1;
  iVar1 = FUN_ram_02d24fc2(4,auStack_38,0x20);
  if (iVar1 < 0) {
    return 0xfffffffc;
  }
  *param_2 = local_28;
  param_2[1] = local_24;
  return local_20;
}
