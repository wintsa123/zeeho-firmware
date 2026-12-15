// 功能：查找或创建 proxy neighbour：在 pneigh 哈希链中按地址/设备匹配，命中时递增引用计数；带 create 标志且未命中时分配新项、初始化并插入表。
// 名称：pneigh_lookup
// 地址：0xc0631f40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * pneigh_lookup(int param_1,undefined4 param_2,void *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *__dest;
  uint uVar3;
  int *piVar4;
  size_t __n;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar9;
  int iStack_20;

  __n = *(size_t *)(param_1 + 8);
  uVar3 = *(uint *)((int)param_3 + (__n - 4));
  uVar3 = uVar3 ^ uVar3 >> 0x10;
  *(int *)(((uint)&iStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_20 & 0xffffe000) + 4) + 0x200;
  uVar3 = uVar3 ^ uVar3 >> 8;
  uVar3 = (uVar3 ^ uVar3 >> 4) & 0xf;
  iStack_20 = param_4;
  for (piVar4 = *(int **)(*(int *)(param_1 + 0x114) + uVar3 * 4); piVar4 != (int *)0x0;
      piVar4 = (int *)*piVar4) {
    iVar1 = memcmp((void *)((int)piVar4 + 9),param_3,__n);
    if ((iVar1 == 0) && (param_4 == piVar4[1] || piVar4[1] == 0)) {
      __local_bh_enable_ip(0xc0631fb2,0x200);
      return piVar4;
    }
  }
  __local_bh_enable_ip(0xc0631fb2,0x200);
  if (param_5 != 0) {
    iVar1 = rtnl_is_locked();
    if (iVar1 == 0) {
      printk(&DAT_c0783e04,"net/core/neighbour.c",0x256);
      dump_stack();
    }
    puVar2 = (undefined4 *)__kmalloc(__n + 0xc,0x24000c0);
    if (puVar2 != (undefined4 *)0x0) {
      cVar7 = &DAT_fffffff6 < puVar2;
      cVar8 = SCARRY4((int)puVar2,9);
      __dest = (undefined1 *)((int)puVar2 + 9);
      cVar5 = (int)__dest < 0;
      cVar6 = __dest == (undefined1 *)0x0;
      mmiocpy(__dest,param_3,__n);
      puVar2[1] = param_4;
      if (param_4 != 0) {
        disableIRQinterrupts();
        **(int **)(param_4 + 0x29c) = **(int **)(param_4 + 0x29c) + 1;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        cVar8 = (in_cpsr >> 0x1c & 1) != 0;
        cVar7 = (in_cpsr >> 0x1d & 1) != 0;
        cVar6 = (in_cpsr >> 0x1e & 1) != 0;
        cVar5 = (int)in_cpsr < 0;
      }
      if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
        uVar9 = (**(code **)(param_1 + 0x1c))(puVar2);
        iVar1 = (int)((ulonglong)uVar9 >> 0x20);
        if ((int)uVar9 != 0) {
          if (param_4 != 0) {
            iVar1 = (uint)(byte)(cVar5 << 4 | cVar6 << 3 | cVar7 << 2 | cVar8 << 1 | in_Q) << 0x1b;
            disableIRQinterrupts();
            **(int **)(param_4 + 0x29c) = **(int **)(param_4 + 0x29c) + -1;
          }
          kfree(puVar2,iVar1);
          return (undefined4 *)0x0;
        }
      }
      *(int *)(((uint)&iStack_20 & 0xffffe000) + 4) =
           *(int *)(((uint)&iStack_20 & 0xffffe000) + 4) + 0x200;
      iVar1 = *(int *)(param_1 + 0x114);
      *puVar2 = *(undefined4 *)(iVar1 + uVar3 * 4);
      *(undefined4 **)(iVar1 + uVar3 * 4) = puVar2;
      __local_bh_enable_ip(0xc063200a,0x200);
      return puVar2;
    }
  }
  return (undefined4 *)0x0;
}
