// 功能：i2c-dev ioctl 分发：处理 I2C_SLAVE/I2C_TENBIT 设置、I2C_FUNCS 查询、I2C_RDWR 与 I2C_SMBUS 转发，并对强制访问时的 mux 父子设备做地址冲突检查。
// 名称：i2cdev_ioctl
// 地址：0xc05ed7e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2cdev_ioctl(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  undefined1 auStack_18 [4];
  uint uStack_14;

  puVar3 = *(ushort **)(param_1 + 0x78);
  switch(param_2) {
  case 0x701:
    if (-1 < (int)param_3) {
      *(uint *)(*(int *)(puVar3 + 0xc) + 0x30) = param_3;
      return 0;
    }
    break;
  case 0x702:
    if (-1 < (int)param_3) {
      uVar1 = __msecs_to_jiffies(param_3 * 10);
      *(undefined4 *)(*(int *)(puVar3 + 0xc) + 0x2c) = uVar1;
      return 0;
    }
    break;
  case 0x703:
  case 0x706:
    if ((param_3 < 0x400) && (((uint)(0x7f < param_3) & (*puVar3 ^ 0x10) >> 4) == 0)) {
      if (param_2 == 0x703) {
        iVar4 = *(int *)(puVar3 + 0xc);
        iVar2 = *(int *)(iVar4 + 0x38);
        uStack_14 = param_3;
        if (((((iVar2 != 0) && (*(undefined **)(iVar2 + 0x30) == &DAT_c082bd0c)) &&
             (iVar2 + -0x38 != 0)) &&
            (iVar2 = i2cdev_check_mux_parents(iVar2 + -0x38,param_3), iVar2 != 0)) ||
           (iVar2 = device_for_each_child(iVar4 + 0x38,&uStack_14,0xc05edab1), iVar2 != 0)) {
          return 0xfffffff0;
        }
      }
      puVar3[1] = (ushort)param_3;
      return 0;
    }
    break;
  case 0x704:
    if (param_3 == 0) {
      *puVar3 = *puVar3 & 0xffef;
      return 0;
    }
    *puVar3 = *puVar3 | 0x10;
    return 0;
  case 0x705:
    uVar1 = (**(code **)(*(int *)(*(int *)(puVar3 + 0xc) + 8) + 8))();
    uVar1 = __put_user_4(param_3,*(int *)(((uint)auStack_18 & 0xffffe000) + 8) + -1,uVar1);
    return uVar1;
  case 0x707:
    uVar1 = i2cdev_ioctl_rdwr(puVar3,param_3);
    return uVar1;
  case 0x708:
    if (param_3 == 0) {
      *puVar3 = *puVar3 & 0xfffb;
      return 0;
    }
    *puVar3 = *puVar3 | 4;
    return 0;
  default:
    return 0xffffffe7;
  case 0x720:
    uVar1 = i2cdev_ioctl_smbus(puVar3,param_3);
    return uVar1;
  }
  return 0xffffffea;
}
