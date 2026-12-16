// 功能：i2c sysfs delete_device 写入口：解析用户输入的 "总线号 地址" 字符串，校验总线号与适配器匹配、地址无驱动绑定后打印删除信息，并 device_unregister 指定 i2c client。
// 名称：i2c_sysfs_delete_device
// 地址：0xc05eb9d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int i2c_sysfs_delete_device(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int *piVar6;
  uchar uStack_1b;
  ushort uStack_1a;

  iVar3 = sscanf(param_3,"%hi%c",(short *)&uStack_1a,&uStack_1b);
  if (iVar3 < 1) {
    dev_err(param_1,"%s: Can\'t parse I2C address\n","delete_device");
  }
  else {
    if ((iVar3 == 1) || (uStack_1b == '\n')) {
      iVar3 = param_1 + 0x178;
      mutex_lock(iVar3);
      piVar2 = *(int **)(param_1 + 0x184);
      piVar6 = (int *)**(int **)(param_1 + 0x184);
      do {
        if ((int *)(param_1 + 0x184) == piVar2) {
          param_4 = -2;
          mutex_unlock(iVar3);
LAB_c05ebab0:
          dev_err(param_1,"%s: Can\'t find device in list\n","delete_device");
          return param_4;
        }
        uVar1 = *(ushort *)((int)piVar2 + -0x15a);
        uVar4 = uVar1 | 0xa000;
        if ((*(ushort *)(piVar2 + -0x57) & 0x10) == 0) {
          uVar4 = uVar1;
        }
        if ((int)((uint)*(ushort *)(piVar2 + -0x57) << 0x1a) < 0) {
          uVar4 = uVar4 | 0x1000;
        }
        if (uStack_1a == uVar4) {
          _dev_info(param_1,"%s: Deleting device %s at 0x%02hx\n","delete_device",piVar2 + -0x56,
                    uVar1);
          iVar5 = *piVar2;
          piVar6 = (int *)piVar2[1];
          *(int **)(iVar5 + 4) = piVar6;
          *piVar6 = iVar5;
          *piVar2 = 0x100;
          piVar2[1] = 0x200;
          device_unregister(piVar2 + -0x4f);
          mutex_unlock(iVar3);
          if (-1 < param_4) {
            return param_4;
          }
          goto LAB_c05ebab0;
        }
        piVar2 = piVar6;
        piVar6 = (int *)*piVar6;
      } while( true );
    }
    dev_err(param_1,"%s: Extra parameters\n","delete_device");
  }
  return -0x16;
}
