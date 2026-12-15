// 功能：累加当前 cpuset 的内存压力计数：更新 fmeter 并给 memory_pressure 字段加 1000，上限封顶 1000000。
// 名称：__cpuset_memory_pressure_bump
// 地址：0xc045d4fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045d514) */

void __cpuset_memory_pressure_bump(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  iVar2 = *(int *)(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x418) + 0x28
                  );
  fmeter_update(iVar2 + 0x80);
  iVar1 = *(int *)(iVar2 + 0x80) + 1000;
  if (999999 < iVar1) {
    iVar1 = 1000000;
  }
  *(int *)(iVar2 + 0x80) = iVar1;
  return;
}
