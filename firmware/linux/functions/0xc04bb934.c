// 功能：系统调用 355，按信号掩码新建或更新可读取信号事件的描述符。
// 名称：sys_signalfd4
// 地址：0xc04bb934
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sys_signalfd4(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_28;
  uint uStack_24;
  undefined1 auStack_20 [4];

  puVar3 = &uStack_28;
  if (param_3 == 8 && (param_4 & 0xfff7f7ff) == 0) {
    uVar2 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
    uVar4 = param_2 + 8;
    uVar5 = uVar4;
    if (param_2 < 0xfffffff8) {
      uVar5 = (uVar4 - uVar2) - 1;
    }
    if (param_2 < 0xfffffff8 && uVar4 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      iVar1 = arm_copy_from_user(&uStack_28,param_2,8,uVar5);
      puVar3 = (uint *)(auStack_20 + -iVar1);
      if (iVar1 == 0) {
        uStack_24 = ~uStack_24;
        uStack_28 = ~(uStack_28 & 0xfffbfeff);
        if (param_1 == -1) {
          puVar3 = (uint *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
          if (puVar3 == (uint *)0x0) {
            return -0xc;
          }
          *puVar3 = uStack_28;
          puVar3[1] = uStack_24;
          iVar1 = anon_inode_getfd("[signalfd]",&DAT_c06d3a00,puVar3,param_4 & 0x80800 | 2);
          if (iVar1 < 0) {
            kfree(puVar3);
            return iVar1;
          }
          return iVar1;
        }
        uVar5 = __fdget(param_1);
        uVar2 = uVar5 & 0xfffffffc;
        if (uVar2 == 0) {
          return -9;
        }
        puVar3 = *(uint **)(uVar2 + 0x78);
        if (*(undefined **)(uVar2 + 0x14) == &DAT_c06d3a00) {
          disableIRQinterrupts();
          *puVar3 = uStack_28;
          puVar3[1] = uStack_24;
          enableIRQinterrupts();
          __wake_up(*(int *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x33c) + 0x504,3,1,0)
          ;
          if ((int)(uVar5 << 0x1f) < 0) {
            fput(uVar2);
            return param_1;
          }
          return param_1;
        }
        if ((int)(uVar5 << 0x1f) < 0) {
          fput(uVar2);
          return -0x16;
        }
        return -0x16;
      }
    }
    else {
      iVar1 = 8;
    }
    __memzero(puVar3,iVar1);
  }
  return -0x16;
}
