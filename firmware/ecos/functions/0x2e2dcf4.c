// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2bf70、FUN_ram_02e2bfda，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02e2dcf4
// 地址：0x2e2dcf4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2dcf4(undefined4 param_1,byte *param_2)

{
  byte bVar1;

  FUN_ram_02e2bf70();
  switch(param_1) {
  case 0:
    bVar1 = (byte)(_DAT_ram_9c007a04 >> 8) & 1;
    break;
  case 1:
    bVar1 = (byte)(_DAT_ram_9c007a04 >> 9) & 1;
    break;
  case 2:
    bVar1 = (byte)(_DAT_ram_9c007a04 >> 10) & 1;
    break;
  case 3:
    bVar1 = (byte)(_DAT_ram_9c007a04 >> 0xb) & 1;
    break;
  default:
    goto switchD_ram_02e2dd1e_default;
  }
  *param_2 = bVar1;
switchD_ram_02e2dd1e_default:
  FUN_ram_02e2bfda();
  return;
}
