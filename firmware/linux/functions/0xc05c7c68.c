// 功能：usbfs 访问接口前确认占用：设备已注销返回 -ENODEV，接口未被声称时打印警告并自动调用 claimintf。
// 名称：checkintf
// 地址：0xc05c7c68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 checkintf(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint auStack_18 [2];

  if (*(int *)(*(int *)(param_1 + 8) + 0x18) == 7) {
    if (param_2 < 0x20) {
      if (-1 < (int)((*(uint *)(param_1 + 0x40) >> (param_2 & 0xff)) << 0x1f)) {
        iVar2 = *(int *)(((uint)auStack_18 & 0xffffe000) + 0xc);
        auStack_18[0] = param_2;
        dev_warn(*(int *)(param_1 + 8) + 0x70,
                 "usbfs: process %d (%s) did not claim interface %u before use\n",
                 *(undefined4 *)(iVar2 + 0x1e8),iVar2 + 0x30c);
        uVar1 = claimintf(param_1,param_2);
        return uVar1;
      }
      uVar1 = 0;
    }
    else {
      uVar1 = 0xffffffea;
    }
  }
  else {
    uVar1 = 0xffffff8f;
  }
  return uVar1;
}
