// 功能：configfs 将函数链接到配置：持锁确认配置属于本 gadget 且函数尚未链接，检查名称冲突后调用 usb_get_function 实例化并加入配置函数链表。
// 名称：config_usb_cfg_link
// 地址：0xc05d21a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d21a8) */
/* WARNING: Removing unreachable block (ram,0xc05d21b8) */

uint config_usb_cfg_link(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0xc4);
  iVar4 = iVar3 + -0xc4;
  mutex_lock(iVar4);
  for (piVar2 = *(int **)(iVar3 + -0xa4); (int *)(iVar3 + -0xa4) != piVar2; piVar2 = (int *)*piVar2)
  {
    if (piVar2 + -0x14 == (int *)param_2) goto LAB_c05d21e2;
  }
  if ((int *)param_2 == piVar2 + -0x14) {
LAB_c05d21e2:
    for (piVar2 = *(int **)(param_1 + 0x11c); (int *)(param_1 + 0x11c) != piVar2;
        piVar2 = (int *)*piVar2) {
      if (piVar2[3] == param_2) {
        mutex_unlock(iVar4);
        return 0xffffffef;
      }
    }
    uVar1 = usb_get_function(param_2);
    if (uVar1 < 0xfffff001) {
      piVar2 = *(int **)(param_1 + 0x120);
      *(uint *)(param_1 + 0x120) = uVar1 + 0x58;
      *(int *)(uVar1 + 0x58) = param_1 + 0x11c;
      *(int **)(uVar1 + 0x5c) = piVar2;
      *piVar2 = uVar1 + 0x58;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffea;
  }
  mutex_unlock(iVar4);
  return uVar1;
}
