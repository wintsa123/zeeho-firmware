// 功能：读取 ALS308 环境光：轮询状态寄存器等测量完成（最多 50 次），读 3 个数据字节组合 20 位原始值，按分辨率与增益系数换算 lux。
// 名称：als308_get_lux
// 地址：0xc0594d5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int als308_get_lux(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;

  iVar6 = 0x32;
  while( true ) {
    iVar1 = i2c_smbus_read_byte_data(param_1,7);
    if (iVar1 < 0) {
      printk(&DAT_c076a728,"als308_get_status");
      return iVar1;
    }
    if (iVar1 << 0x1c < 0) break;
    msleep(0x14);
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      printk(&DAT_c076a7bc,"als308_get_lux");
      return -1;
    }
  }
  uVar2 = i2c_smbus_read_byte_data(param_1,0xd);
  uVar3 = i2c_smbus_read_byte_data(param_1,0xe);
  uVar4 = i2c_smbus_read_byte_data(param_1,0xf);
  iVar6 = _DAT_c0849870;
  if ((int)(uVar2 | uVar4 | uVar3) < 0) {
    printk(&DAT_c076a794,"als308_get_lux");
    return -1;
  }
  uVar5 = __divsi3((uVar3 * 0x100 + uVar4 * 0x10000 + uVar2) * 0x3c,
                   *(undefined4 *)(_DAT_c0849870 + 0x28));
  iVar6 = __divsi3(uVar5,*(undefined4 *)(iVar6 + 0x24));
  return iVar6;
}
