// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e687b2、FUN_ram_02e712f8、FUN_ram_02e687c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6a10c
// 地址：0x2e6a10c
// 组件：eCos
// 反编译器：Ghidra 12.2

int * FUN_ram_02e6a10c(int *param_1)

{
  undefined4 uVar1;
  int unaff_gp;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined1 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;

  FUN_ram_02d10b6c(param_1,0,0x2c);
  uVar1 = *(undefined4 *)(unaff_gp + -0x1e670);
  local_44 = 0xffffffff;
  local_40 = -1;
  local_3c = -1;
  local_38 = -1;
  local_34 = -1;
  local_30 = 0xffffffff;
  local_2c = -1;
  local_24 = 0xffffffff;
  local_20 = 0xffffffff;
  local_1c = 0xff;
  local_28 = 0;
  FUN_ram_02e687b2();
  FUN_ram_02e712f8(uVar1,0x5e,&local_44);
  FUN_ram_02e687c4();
  if (0 < local_40) {
    *param_1 = local_40;
  }
  if (0 < local_3c) {
    param_1[1] = local_3c;
  }
  if (0 < local_38) {
    param_1[7] = local_38;
  }
  if (0 < local_34) {
    param_1[8] = local_34;
  }
  if (0 < local_2c) {
    param_1[10] = local_2c;
  }
  return param_1;
}
