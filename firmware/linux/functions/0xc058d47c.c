// 功能：读取寄存器内部实现：可读时先从 cache 取，未命中则调用 bus read 并回填 cache。
// 名称：_regmap_read
// 地址：0xc058d47c
// 组件：Linux
// 反编译器：Ghidra 12.2

int _regmap_read(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1;
  if (*(int *)(param_1 + 0x48) == 0) {
    iVar2 = *(int *)(param_1 + 0x4c);
  }
  if ((*(char *)(param_1 + 0xfd) != '\0') ||
     (iVar1 = regcache_read(param_1,param_2,param_3,0,param_4), iVar1 != 0)) {
    if (*(char *)(param_1 + 0xfc) != '\0') {
      return -0x10;
    }
    iVar1 = regmap_readable(param_1,param_2);
    if (iVar1 == 0) {
      return -5;
    }
    iVar2 = (**(code **)(param_1 + 0xc0))(iVar2,param_2,param_3);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*(char *)(param_1 + 0xfd) == '\0') {
      regcache_write(param_1,param_2,*param_3);
      return 0;
    }
  }
  return 0;
}
