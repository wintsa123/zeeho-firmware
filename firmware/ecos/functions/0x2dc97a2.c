// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d24fc2、FUN_ram_02d19e3c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc97a2
// 地址：0x2dc97a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc97a2(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;

  FUN_ram_02d10b6c(auStack_38,0,0x18);
  local_2c = 0x3c;
  local_30 = param_1;
  iVar1 = FUN_ram_02d24fc2(3,auStack_38,0x18);
  if (((iVar1 < 0) || (local_28 == 0)) || (uVar2 = FUN_ram_02d19e3c(), local_24 == 0)) {
    return 0xfffffff2;
  }
  uVar3 = FUN_ram_02d19e3c();
  *param_2 = uVar2;
  *param_3 = uVar3;
  return local_34;
}
