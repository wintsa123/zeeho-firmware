// 功能：usbfs PROC_DISCONNECT_CLAIM：校验接口已被 usbfs 占用且驱动名匹配（空或 usbfs）后释放并重新 claim。
// 名称：proc_disconnect_claim
// 地址：0xc05c805c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_disconnect_claim(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uStack_120;
  uint uStack_11c;
  char acStack_118 [256];
  undefined1 auStack_18 [4];

  puVar5 = &uStack_120;
  uVar4 = *(uint *)(((uint)&uStack_120 & 0xffffe000) + 8);
  if (param_2 < 0xfffffef8 && param_2 + 0x108 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    iVar1 = arm_copy_from_user(&uStack_120,param_2,0x108);
    puVar5 = (undefined4 *)(auStack_18 + -iVar1);
    if (iVar1 == 0) {
      iVar1 = usb_ifnum_to_if(*(undefined4 *)(param_1 + 8),uStack_120);
      if (iVar1 == 0) {
        return 0xffffffea;
      }
      puVar5 = *(undefined4 **)(iVar1 + 100);
      if (puVar5 != (undefined4 *)0x0) {
        if (*(char *)(param_1 + 0x4c) != '\0') {
          return 0xfffffff3;
        }
        if ((int)(uStack_11c << 0x1f) < 0) {
          iVar2 = strncmp(acStack_118,(char *)*puVar5,0x100);
          if ((uStack_11c & 2) != 0 || iVar2 != 0) {
            return 0xfffffff0;
          }
        }
        else if (((int)(uStack_11c << 0x1e) < 0) &&
                (iVar2 = strncmp(acStack_118,(char *)*puVar5,0x100), iVar2 == 0)) {
          return 0xfffffff0;
        }
        usb_driver_release_interface(puVar5 + -0xc,iVar1);
      }
      uVar3 = claimintf(param_1,uStack_120);
      return uVar3;
    }
  }
  else {
    iVar1 = 0x108;
  }
  __memzero(puVar5,iVar1);
  return 0xfffffff2;
}
