// 功能：引脚复用切换（alt_gpio_switch）：按引脚号段操作硬件——0x36-0x3f 分支写 _DAT_c0848164+0xc/+0x10 的专用配置常量（依 param_2 取 0x20002/0x20000 与 0x10000/0x10001 移位值），0x4a-0x4d 清除 regs+0x1e14 的高 2 位，0x4e-0x55 清除 regs+0x1f54 的对应位，0x56-0x5d 置位 regs+0x2f04 的对应位，其他合法段直接返回 0，非法编号返回 -1。
// 名称：alt_gpio_switch
// 地址：0xc0548fa0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alt_gpio_switch(int param_1,int param_2)

{
  sbyte sVar1;
  int iVar2;
  int iVar3;

  iVar2 = _DAT_c0848138;
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
    break;
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
    if (_DAT_c084813c != 0) {
      printk(&DAT_c0762f80,"alt_gpio_switch",param_1,param_2);
    }
    iVar2 = _DAT_c0848164;
    disableIRQinterrupts();
    if (param_2 == 0) {
      sVar1 = "gpio_set_out"[param_1 + 2];
      *(undefined4 *)(_DAT_c0848164 + 0xc) = 0x20002;
      *(int *)(iVar2 + 0x10) = 0x10000 << sVar1;
    }
    else {
      sVar1 = "gpio_set_out"[param_1 + 2];
      *(undefined4 *)(_DAT_c0848164 + 0xc) = 0x20000;
      *(int *)(iVar2 + 0x10) = 0x10001 << sVar1;
    }
    if ((_DAT_c084813c != 0) &&
       (printk(&DAT_c0762fa4,"alt_gpio_switch",_DAT_c0848164 + 0x30,
               *(undefined4 *)(_DAT_c0848164 + 0x30)), _DAT_c084813c != 0)) {
      printk(&DAT_c0762fc4,"alt_gpio_switch",_DAT_c0848164 + 0x34,
             *(undefined4 *)(_DAT_c0848164 + 0x34));
      return 0;
    }
    break;
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
    if (_DAT_c084813c != 0) {
      printk(&DAT_c0762fe4,"alt_gpio_switch",param_1,param_2);
      return 0;
    }
    break;
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
    disableIRQinterrupts();
    iVar3 = _DAT_c0848138 + 0x1e14;
    *(uint *)(_DAT_c0848138 + 0x1e14) = *(uint *)(_DAT_c0848138 + 0x1e14) & 0x3fffffff;
    if (_DAT_c084813c != 0) {
      printk(&DAT_c0763008,"alt_gpio_switch",iVar3,*(undefined4 *)(iVar2 + 0x1e14));
      return 0;
    }
    break;
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
    disableIRQinterrupts();
    iVar3 = _DAT_c0848138 + 0x1f54;
    *(uint *)(_DAT_c0848138 + 0x1f54) =
         *(uint *)(_DAT_c0848138 + 0x1f54) & ~(0x4000000 << (param_1 + -0x4e >> 1 & 0xffU));
    if (_DAT_c084813c != 0) {
      printk(&DAT_c0763024,"alt_gpio_switch",iVar3,*(undefined4 *)(iVar2 + 0x1f54));
      return 0;
    }
    break;
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
    disableIRQinterrupts();
    iVar3 = _DAT_c0848138 + 0x2f04;
    *(uint *)(_DAT_c0848138 + 0x2f04) =
         1 << (param_1 - 0x56U & 0xff) | *(uint *)(_DAT_c0848138 + 0x2f04);
    if (_DAT_c084813c != 0) {
      printk(&DAT_c0763044,"alt_gpio_switch",iVar3,*(undefined4 *)(iVar2 + 0x2f04));
      return 0;
    }
    break;
  default:
    printk(&DAT_c0763060,"alt_gpio_switch");
    return 0xffffffff;
  }
  return 0;
}
