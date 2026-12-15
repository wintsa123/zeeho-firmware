// 功能：GP cache 控制 ioctl：处理缓存刷/失效与回写请求，校验用户参数后按地址执行 DMA cache 操作
// 名称：gp_cache_ioctl
// 地址：0xc0415f88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gp_cache_ioctl(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];

  piVar2 = &iStack_18;
  if (param_2 == 0x40084304) {
    uVar3 = *(uint *)(((uint)&iStack_18 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 != 0) goto LAB_c0416064;
    iVar1 = arm_copy_from_user(&iStack_18,param_3,8);
    if (iVar1 == 0) {
      translate_va_to_pa(iStack_18);
      disableIRQinterrupts();
      v7_dma_unmap_area(iStack_18,iStack_14,2);
      return 0;
    }
  }
  else {
    if (param_2 == -0x3ffbbcff) {
      disableIRQinterrupts();
      v7_flush_kern_cache_all();
      return 0;
    }
    if (param_2 != 0x40084303) {
      return 0xfffffdfd;
    }
    uVar3 = *(uint *)(((uint)&iStack_18 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 != 0) {
LAB_c0416064:
      iVar1 = 8;
      goto LAB_c0416068;
    }
    iVar1 = arm_copy_from_user(&iStack_18,param_3,8);
    if (iVar1 == 0) {
      translate_va_to_pa(iStack_18);
      disableIRQinterrupts();
      v7_dma_flush_range(iStack_18,iStack_14 + iStack_18);
      return 0;
    }
  }
  piVar2 = (int *)(auStack_10 + -iVar1);
LAB_c0416068:
  __memzero(piVar2,iVar1);
  return 0xfffffff2;
}
