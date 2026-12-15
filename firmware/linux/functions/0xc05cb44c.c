// 功能：解析 u1/u2/u1_u2/0 写入端口 LPM 许可，并调用 usb_disable_lpm/enable_lpm 应用到所属设备。
// 名称：usb3_lpm_permit_store
// 地址：0xc05cb44c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb3_lpm_permit_store(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = strncmp(param_3,"u1_u2",5);
  iVar4 = *(int *)(param_1 + -8);
  if (iVar1 == 0) {
    *(byte *)(param_1 + 0x159) = *(byte *)(param_1 + 0x159) & 0xf9 | 6;
    goto LAB_c05cb47a;
  }
  if (*param_3 == 'u') {
    if (param_3[1] == '1') {
      *(byte *)(param_1 + 0x159) = *(byte *)(param_1 + 0x159) & 0xf9 | 2;
      goto LAB_c05cb47a;
    }
    if (param_3[1] == '2') {
      *(byte *)(param_1 + 0x159) = *(byte *)(param_1 + 0x159) & 0xf9 | 4;
      goto LAB_c05cb47a;
    }
  }
  if (*param_3 != '0') {
    return 0xffffffea;
  }
  *(byte *)(param_1 + 0x159) = *(byte *)(param_1 + 0x159) & 0xf9;
LAB_c05cb47a:
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x34);
    if (iVar1 == 0) {
      return 0xffffffea;
    }
    iVar3 = iVar4 + 0xa4;
    mutex_lock(iVar3);
    mutex_lock(*(undefined4 *)(iVar1 + 0x110));
    iVar2 = usb_disable_lpm(iVar4);
    if (iVar2 == 0) {
      usb_enable_lpm(iVar4);
      mutex_unlock(*(undefined4 *)(iVar1 + 0x110));
      mutex_unlock(iVar3);
    }
    else {
      mutex_unlock(*(undefined4 *)(iVar1 + 0x110));
      mutex_unlock(iVar3);
    }
  }
  return param_4;
}
