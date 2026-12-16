// 功能：打开 hidraw 设备：分配 hidraw_list、确认设备在线，首次打开时调用 HID 驱动的 open，加入打开链表并初始化读取互斥锁。
// 名称：hidraw_open
// 地址：0xc060c6fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hidraw_open(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;

  uVar6 = *(uint *)(param_1 + 0x2c);
  iVar1 = kmem_cache_alloc(_DAT_c08424bc,0x24080c0,param_3,0xc0842494,param_4);
  uVar6 = uVar6 & 0xfffff;
  if (iVar1 == 0) {
    iVar3 = -0xc;
    goto LAB_c060c7d0;
  }
  mutex_lock(&DAT_c082dce4);
  iVar5 = *(int *)(&DAT_c084b0b8 + uVar6 * 4);
  if ((iVar5 == 0) || (*(int *)(iVar5 + 4) == 0)) {
    mutex_unlock(&DAT_c082dce4);
    iVar3 = -0x13;
    goto LAB_c060c7d0;
  }
  iVar3 = *(int *)(iVar5 + 8);
  *(int *)(iVar5 + 8) = iVar3 + 1;
  if (iVar3 != 0) {
    iVar3 = 0;
    goto LAB_c060c770;
  }
  iVar3 = *(int *)(*(int *)(iVar5 + 0x14) + 0xdc4);
  if (*(code **)(iVar3 + 0x10) == (code *)0x0) {
LAB_c060c768:
    iVar3 = (**(code **)(iVar3 + 8))();
    if (-1 < iVar3) {
LAB_c060c770:
      *(undefined4 *)(iVar1 + 0x20c) = *(undefined4 *)(&DAT_c084b0b8 + uVar6 * 4);
      __mutex_init(iVar1 + 0x218,"&list->read_mutex",0xc084b1c0);
      disableIRQinterrupts();
      iVar5 = *(int *)(&DAT_c084b0b8 + uVar6 * 4);
      piVar2 = *(int **)(iVar5 + 0x20);
      *(int *)(iVar5 + 0x20) = iVar1 + 0x210;
      *(int *)(iVar1 + 0x210) = iVar5 + 0x1c;
      *(int **)(iVar1 + 0x214) = piVar2;
      *piVar2 = iVar1 + 0x210;
      *(int *)(param_2 + 0x78) = iVar1;
      mutex_unlock(&DAT_c082dce4);
      return iVar3;
    }
    pcVar4 = *(code **)(*(int *)(*(int *)(iVar5 + 0x14) + 0xdc4) + 0x10);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(*(int *)(iVar5 + 0x14),2);
    }
  }
  else {
    iVar3 = (**(code **)(iVar3 + 0x10))(*(int *)(iVar5 + 0x14),0x20);
    if (-1 < iVar3) {
      iVar3 = *(int *)(*(int *)(iVar5 + 0x14) + 0xdc4);
      goto LAB_c060c768;
    }
  }
  *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + -1;
  mutex_unlock(&DAT_c082dce4);
LAB_c060c7d0:
  kfree(iVar1);
  return iVar3;
}
