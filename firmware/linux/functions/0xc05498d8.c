// 功能：自定义 GPIO 字符驱动 ioctl 主分发：按命令索引（基址对应 cmd 0xc0045390 起）处理 pin first 设置、复用切换与 master/oe/输出电平控制、读取输入与 OE（回写 4 字节）、8 字节参数的 pin 复用选择、上下拉(0x21-0x24)、驱动强度(0x25-0x2c)、压摆率(0x2d-0x2e)、输入反相/开漏(0x2f-0x34)、中断申请与释放(0x40-0x47)；用户拷贝失败返回 -EFAULT，未知命令返回 -EINVAL，调试开关开启时 printk 命令名。
// 名称：gpio_ioctl
// 地址：0xc05498d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint gpio_ioctl(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 auStack_28 [4];
  undefined4 auStack_24 [5];

  auStack_24[0] = 0;
  auStack_24[1] = 0;
  auStack_24[2] = 0;
  puVar6 = *(undefined4 **)(((uint)auStack_28 & 0xffffe000) + 8);
  if (param_2 == -0x3ffbac60) {
    puVar3 = (undefined4 *)(param_3 + 8);
    puVar4 = puVar3;
    if (param_3 < 0xfffffff8) {
      puVar4 = (undefined4 *)((int)puVar3 + (-1 - (int)puVar6));
    }
    if (param_3 < 0xfffffff8 && puVar3 <= puVar6) {
      puVar6 = (undefined4 *)0x0;
    }
    if (puVar6 != (undefined4 *)0x0) {
      puVar6 = auStack_24 + 3;
      iVar1 = 8;
      goto LAB_c0549a26;
    }
    iVar1 = arm_copy_from_user(auStack_24 + 3,param_3,8);
    puVar4 = auStack_24 + 3;
    puVar6 = (undefined4 *)((8 - iVar1) + (int)puVar4);
    if (iVar1 != 0) goto LAB_c0549a26;
    if (_DAT_c084813c == 0) goto switchD_c0549946_caseD_10;
    uVar7 = 0x10;
LAB_c0549c62:
    pcVar5 = (&PTR_s_GPIO_IOC_FIRST_1_c06eae44)[uVar7];
LAB_c0549c4c:
    printk(&DAT_c0763330,"gpio_ioctl",pcVar5,auStack_24[0]);
  }
  else {
    puVar3 = (undefined4 *)(param_3 + 4);
    puVar4 = puVar3;
    if (param_3 < 0xfffffffc) {
      puVar4 = (undefined4 *)((int)puVar3 + (-1 - (int)puVar6));
    }
    if (param_3 < 0xfffffffc && puVar3 <= puVar6) {
      puVar6 = (undefined4 *)0x0;
    }
    if (puVar6 != (undefined4 *)0x0) {
      puVar6 = auStack_24;
      iVar1 = 4;
LAB_c0549a26:
      __memzero(puVar6,iVar1,puVar4);
      return 0xfffffff2;
    }
    iVar1 = arm_copy_from_user(auStack_24,param_3);
    puVar4 = auStack_24;
    puVar6 = (undefined4 *)((4 - iVar1) + (int)puVar4);
    if (iVar1 != 0) goto LAB_c0549a26;
    uVar7 = param_2 + 0x3ffbac70;
    if (_DAT_c084813c != 0) {
      if (uVar7 < 0x48) goto LAB_c0549c62;
      pcVar5 = "Invalid cmd";
      goto LAB_c0549c4c;
    }
  }
  switch(uVar7) {
  case 0:
    uVar7 = gpio_set_first(auStack_24[0],1);
    break;
  case 1:
    uVar7 = gpio_set_first(auStack_24[0],0);
    break;
  case 2:
    uVar7 = alt_gpio_switch(auStack_24[0],1);
    if (-1 < (int)uVar7) {
      uVar7 = gpio_set_master(auStack_24[0],1);
    }
    break;
  case 3:
    uVar7 = alt_gpio_switch(auStack_24[0],0);
    if (-1 < (int)uVar7) {
      uVar7 = gpio_set_master(auStack_24[0],0);
    }
    break;
  case 4:
    uVar7 = alt_gpio_inout(auStack_24[0],2);
    if (-1 < (int)uVar7) {
      uVar7 = gpio_set_oe(auStack_24[0],1);
    }
    break;
  case 5:
    uVar7 = alt_gpio_inout(auStack_24[0],1);
    if (-1 < (int)uVar7) {
      uVar7 = gpio_set_oe(auStack_24[0],0);
    }
    break;
  case 6:
    uVar7 = gpio_set_out(auStack_24[0],1);
    break;
  case 7:
    uVar7 = gpio_set_out(auStack_24[0],0);
    break;
  case 8:
    uVar2 = gpio_in(auStack_24[0],auStack_24 + 1);
    uVar7 = *(uint *)(((uint)auStack_28 & 0xffffe000) + 8);
    if (param_3 < 0xfffffffc && param_3 + 4 <= uVar7) {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      uVar7 = arm_copy_to_user(param_3,auStack_24 + 1,4);
    }
    else {
LAB_c0549ac2:
      uVar7 = 4;
    }
    goto LAB_c0549ac4;
  case 9:
    uVar2 = gpio_get_oe(auStack_24[0],auStack_24 + 2);
    uVar7 = *(uint *)(((uint)auStack_28 & 0xffffe000) + 8);
    if (param_3 < 0xfffffffc && param_3 + 4 <= uVar7) {
      uVar7 = 0;
    }
    if (uVar7 != 0) goto LAB_c0549ac2;
    uVar7 = arm_copy_to_user(param_3,auStack_24 + 2,4);
LAB_c0549ac4:
    uVar7 = uVar7 | uVar2;
    break;
  default:
    uVar7 = 0xffffffea;
    break;
  case 0x10:
switchD_c0549946_caseD_10:
    uVar7 = gpio_pin_mux_sel(auStack_24[3],auStack_24[4]);
    return uVar7;
  case 0x21:
    uVar7 = gpio_pupd_part_0(auStack_24[0],2);
    break;
  case 0x22:
  case 0x24:
    uVar7 = gpio_pupd_part_0(auStack_24[0],1);
    break;
  case 0x23:
    uVar7 = gpio_pupd_part_0(auStack_24[0],3);
    break;
  case 0x25:
    uVar7 = gpio_ds_part_0(auStack_24[0],1);
    break;
  case 0x26:
    uVar7 = gpio_ds_part_0(auStack_24[0],2);
    break;
  case 0x27:
    uVar7 = gpio_ds_part_0(auStack_24[0],3);
    break;
  case 0x28:
    uVar7 = gpio_ds_part_0(auStack_24[0],4);
    break;
  case 0x29:
    uVar7 = gpio_ds_part_0(auStack_24[0],5);
    break;
  case 0x2a:
    uVar7 = gpio_ds_part_0(auStack_24[0],6);
    break;
  case 0x2b:
    uVar7 = gpio_ds_part_0(auStack_24[0],7);
    break;
  case 0x2c:
    uVar7 = gpio_ds_part_0(auStack_24[0],8);
    break;
  case 0x2d:
    uVar7 = gpio_sl(auStack_24[0],2);
    break;
  case 0x2e:
    uVar7 = gpio_sl(auStack_24[0],1);
    break;
  case 0x2f:
    uVar7 = gpio_io_inv_od(auStack_24[0],1,0);
    break;
  case 0x30:
    uVar7 = gpio_io_inv_od(auStack_24[0],1);
    break;
  case 0x31:
    uVar7 = gpio_io_inv_od(auStack_24[0],2,0);
    break;
  case 0x32:
    uVar7 = gpio_io_inv_od(auStack_24[0],2,1);
    break;
  case 0x33:
    uVar7 = gpio_io_inv_od(auStack_24[0],3,0);
    break;
  case 0x34:
    uVar7 = gpio_io_inv_od(auStack_24[0],3,1);
    break;
  case 0x40:
    uVar7 = gpio_int_setup(0,auStack_24[0]);
    break;
  case 0x41:
    uVar7 = gpio_int_setup(1,auStack_24[0]);
    break;
  case 0x42:
    uVar7 = gpio_int_setup(2,auStack_24[0]);
    break;
  case 0x43:
    uVar7 = gpio_int_setup(3,auStack_24[0]);
    break;
  case 0x44:
    uVar7 = gpio_int_free(0);
    break;
  case 0x45:
    uVar7 = gpio_int_free(1);
    break;
  case 0x46:
    uVar7 = gpio_int_free(2);
    break;
  case 0x47:
    uVar7 = gpio_int_free(3);
  }
  return uVar7;
}
