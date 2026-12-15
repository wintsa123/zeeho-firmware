// 功能：读取 mountpoint。
// 名称：get_mountpoint
// 地址：0xc04a57d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * get_mountpoint(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  if (*param_1 << 0xf < 0) {
    piVar1 = (int *)lookup_mountpoint();
    piVar2 = (int *)0x0;
    if (piVar1 != (int *)0x0) goto LAB_c04a57e4;
  }
  piVar3 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  do {
    if (piVar3 == (int *)0x0) {
      return (int *)&DAT_fffffff4;
    }
    piVar1 = (int *)d_set_mounted(param_1);
    if (piVar1 != (int *)0xfffffff0) {
      if (piVar1 == (int *)0x0) {
        piVar3[2] = (int)param_1;
        piVar2 = DAT_c08009d8;
        piVar3[4] = 1;
        iVar4 = *piVar2;
        *piVar3 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 4) = piVar3;
        }
        *piVar2 = (int)piVar3;
        piVar3[1] = (int)piVar2;
        piVar3[3] = 0;
        piVar2 = (int *)0x0;
        piVar1 = piVar3;
        goto LAB_c04a57e4;
      }
      break;
    }
    piVar1 = (int *)lookup_mountpoint(param_1);
  } while (piVar1 == (int *)0x0);
  piVar2 = piVar3;
LAB_c04a57e4:
  kfree(piVar2);
  return piVar1;
}
