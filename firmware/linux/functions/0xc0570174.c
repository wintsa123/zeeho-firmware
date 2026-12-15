// 功能：打开 galcore 设备：分配 fd 私有数据、记录进程 ID 并向各内核 attach、映射共享内存。
// 名称：drv_open
// 地址：0xc0570174
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 drv_open(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  if (param_2 == 0) {
    return 0xffffffe7;
  }
  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24002c0,param_3,0xc0842494,param_4);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = 0;
    puVar3 = _DAT_c0849720;
    piVar1[2] = 0;
    *piVar1 = (int)puVar3;
    iVar2 = gckOS_GetProcessID(piVar1 + 3);
    if (iVar2 < 0) {
LAB_c05701ee:
      if (piVar1[2] == 0) {
        kfree(piVar1);
      }
      else {
        gckOS_UnmapMemory(*_DAT_c0849720,_DAT_c0849720[0x11],_DAT_c0849720[0x13]);
        kfree(piVar1);
      }
    }
    else {
      puVar3 = _DAT_c0849720;
      iVar2 = 0;
      do {
        iVar4 = iVar2 + 1;
        if (puVar3[iVar2 + 1] != 0) {
          iVar2 = gckKERNEL_AttachProcess();
          if (iVar2 < 0) goto LAB_c05701ee;
          puVar3 = _DAT_c0849720;
        }
        iVar2 = iVar4;
      } while (iVar4 != 3);
      if (((puVar3[0x14] != 0) || (puVar3[0x11] == 0)) ||
         (iVar2 = gckOS_MapMemory(*puVar3,puVar3[0x11],puVar3[0x13],piVar1 + 2), -1 < iVar2)) {
        *(int **)(param_2 + 0x78) = piVar1;
        return 0;
      }
      iVar2 = 0;
      if (piVar1[2] == 0) {
        kfree(piVar1);
      }
      else {
        gckOS_UnmapMemory(*_DAT_c0849720,_DAT_c0849720[0x11],_DAT_c0849720[0x13]);
        kfree(piVar1);
      }
      do {
        iVar4 = iVar2 + 1;
        if (_DAT_c0849720[iVar2 + 1] != 0) {
          gckKERNEL_AttachProcess(_DAT_c0849720[iVar2 + 1],0);
        }
        iVar2 = iVar4;
      } while (iVar4 != 3);
    }
  }
  return 0xffffffe7;
}
