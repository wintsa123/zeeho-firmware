// 功能：配置/查询 GPIO 驱动强度寄存器：pin<54 时按编号选择 _DAT_c084815c 或 _DAT_c0848158 寄存器组，按 mode 1-4 分别清除/置位目标引脚的两位字段并写回两个寄存器；pin 为 0x36/0x37 时写入特殊寄存器值 (mode-1)*0x400|(mode-1)*0x80|0x1f800000；非法 pin 或 mode 返回 -EINVAL，调试开关开启时打印寄存器值。
// 名称：gpio_ds.part.0
// 地址：0xc0548a20
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_ds_part_0(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  if ((int)param_1 < 0x36) {
    if ((int)param_1 < 9) {
      if (8 < param_1) goto LAB_c0548b2a;
      iVar5 = _DAT_c084815c + 4;
      iVar3 = _DAT_c084815c;
    }
    else {
      param_1 = param_1 - 9;
      iVar5 = _DAT_c0848158 + 0xc;
      iVar3 = _DAT_c0848158;
    }
    uVar6 = param_1 & 0xf;
    uVar2 = 1 << uVar6 + 0x10;
    iVar4 = (int)param_1 >> 4;
    switch(param_2) {
    case 1:
      uVar1 = uVar2 & ~(1 << uVar6);
      uVar2 = uVar1;
      break;
    case 2:
      uVar1 = 1 << uVar6 | uVar2;
      uVar2 = uVar2 & ~(1 << uVar6);
      break;
    case 3:
      uVar1 = uVar2 & ~(1 << uVar6);
      uVar2 = 1 << uVar6 | uVar2;
      break;
    case 4:
      uVar1 = 1 << uVar6 | uVar2;
      uVar2 = uVar1;
      break;
    default:
      printk(&DAT_c0762dd8,"gpio_ds",param_1);
      return 0xffffffea;
    }
    disableIRQinterrupts();
    *(uint *)(iVar3 + iVar4 * 4) = uVar1;
    *(uint *)(iVar5 + iVar4 * 4) = uVar2;
    if (_DAT_c084813c != 0) {
      printk(&DAT_c0762e00,"gpio_ds",iVar3 + iVar4 * 4,*(undefined4 *)(iVar3 + iVar4 * 4),
             iVar4 * 4 + iVar5,*(undefined4 *)(iVar5 + iVar4 * 4),uVar6);
    }
  }
  else {
    if (9 < param_1 - 0x36) {
LAB_c0548b2a:
      printk(&DAT_c0762db4,"gpio_ds",param_1);
      return 0xffffffea;
    }
    disableIRQinterrupts();
    *(uint *)(_DAT_c0848164 + 0xc) = (param_2 + -1) * 0x400 | (param_2 + -1) * 0x80 | 0x1f800000;
    if (_DAT_c084813c != 0) {
      printk(&DAT_c0762d98,"gpio_ds",_DAT_c0848164 + 0xc,*(undefined4 *)(_DAT_c0848164 + 0xc));
      return 0;
    }
  }
  return 0;
}
