// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d24fc2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc923a
// 地址：0x2dc923a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dc923a(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  FUN_ram_02d10b6c(auStack_58,0,0x28);
  local_4c = 1;
  local_50 = *param_2;
  local_34 = param_7;
  local_48 = param_1;
  local_44 = param_3;
  local_40 = param_4;
  local_3c = param_5;
  local_38 = param_6;
  iVar1 = FUN_ram_02d24fc2(3,auStack_58,0x28);
  if (iVar1 < 0) {
    return 0xfffffff2;
  }
  *param_2 = local_50;
  return local_54;
}
