// 功能：以指定编号注册 I2C 适配器：检查编号占用情况后填充 IDR 并调用 i2c_register_adapter 完成注册。
// 名称：i2c_add_numbered_adapter
// 地址：0xc05ed140
// 组件：Linux
// 反编译器：Ghidra 12.2

int i2c_add_numbered_adapter(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x170) == -1) {
    iVar1 = i2c_add_adapter();
    return iVar1;
  }
  mutex_lock(&DAT_c082bd24);
  iVar1 = idr_alloc(&DAT_c084ab1c,param_1,*(int *)(param_1 + 0x170),*(int *)(param_1 + 0x170) + 1,
                    0x24000c0);
  mutex_unlock(&DAT_c082bd24);
  if (-1 < iVar1) {
    iVar1 = i2c_register_adapter(param_1);
    return iVar1;
  }
  warn_slowpath_fmt("drivers/i2c/i2c-core.c",0x767,"couldn\'t get idr");
  if (iVar1 == -0x1c) {
    iVar1 = -0x10;
  }
  return iVar1;
}
