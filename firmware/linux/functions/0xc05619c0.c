// 功能：安装控制台 tty 设备：console_lock 下调用 vc_allocate 为次设备号分配 VC，再调用 tty_port_install。
// 名称：con_install
// 地址：0xc05619c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int con_install(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_2 + 0x14);
  console_lock();
  iVar1 = vc_allocate(iVar3);
  if (iVar1 == 0) {
    iVar3 = iVar3 * 0x14;
    iVar4 = *(int *)(&DAT_c0848738 + iVar3);
    if (*(int *)(iVar4 + 0x4c) == 0) {
      iVar1 = tty_port_install(iVar4,param_1,param_2);
      if (iVar1 == 0) {
        *(int *)(param_2 + 0x168) = iVar4;
        *(int *)(iVar4 + 0x4c) = param_2;
        if (*(int *)(param_2 + 0x11c) == 0) {
          *(short *)(param_2 + 0x11c) =
               (short)*(undefined4 *)(*(int *)(&DAT_c0848738 + iVar3) + 0xb0);
          *(short *)(param_2 + 0x11e) =
               (short)*(undefined4 *)(*(int *)(&DAT_c0848738 + iVar3) + 0xac);
        }
        if ((*(byte *)(iVar4 + 0x17b) & 4) == 0) {
          uVar2 = *(uint *)(param_2 + 0x70) & 0xffffbfff;
        }
        else {
          uVar2 = *(uint *)(param_2 + 0x70) | 0x4000;
        }
        *(uint *)(param_2 + 0x70) = uVar2;
      }
    }
    else {
      iVar1 = -0x200;
    }
  }
  console_unlock();
  return iVar1;
}
