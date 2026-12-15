// 功能：遍历设备配置中的接口，对带 needs_binding 标记且已绑定驱动的接口执行强制解绑并置标记。
// 名称：unbind_marked_interfaces
// 地址：0xc05c43d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void unbind_marked_interfaces(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x1c4);
  if ((iVar6 != 0) && (uVar2 = (uint)*(byte *)(iVar6 + 4), uVar2 != 0)) {
    piVar5 = (int *)(iVar6 + 0x4c);
    iVar4 = 0;
    do {
      while( true ) {
        piVar5 = piVar5 + 1;
        iVar3 = *piVar5;
        iVar4 = iVar4 + 1;
        if ((*(int *)(iVar3 + 100) == 0) ||
           (iVar1 = (uint)*(byte *)(iVar3 + 0x18) << 0x1a, -1 < iVar1)) break;
        usb_driver_release_interface(*(int *)(iVar3 + 100) + -0x30,iVar3,iVar1,uVar2,param_4);
        *(byte *)(iVar3 + 0x18) = *(byte *)(iVar3 + 0x18) | 0x20;
        uVar2 = (uint)*(byte *)(iVar6 + 4);
        if ((int)uVar2 <= iVar4) {
          return;
        }
      }
    } while (iVar4 < (int)uVar2);
  }
  return;
}
