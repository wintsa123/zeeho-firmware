// 功能：输出 /proc/cgroups 的表头，并遍历 cgroup 子系统打印名称、层级 ID、cgroup 数量和启用状态。
// 名称：proc_cgroupstats_show
// 地址：0xc0457090
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_cgroupstats_show(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  seq_puts(param_1,"#subsys_name\thierarchy\tnum_cgroups\tenabled\n");
  mutex_lock(&DAT_c08175d8);
  puVar1 = &DAT_c0817520;
  puVar3 = &DAT_c0817d14;
  puVar5 = &DAT_c06d0dd8;
  ppuVar6 = &PTR_DAT_c06d0df4;
  while( true ) {
    uVar8 = puVar3[0x13];
    uVar4 = *(undefined4 *)(puVar3[0x14] + 8);
    uVar7 = *(undefined4 *)(puVar3[0x14] + 300);
    iVar2 = static_key_count(puVar1);
    seq_printf(param_1,"%s\t%d\t%d\t%d\n",uVar8,uVar4,uVar7,0 < iVar2);
    if (puVar5 == &DAT_c06d0df0) break;
    puVar3 = (undefined4 *)*puVar5;
    puVar1 = *ppuVar6;
    puVar5 = puVar5 + 1;
    ppuVar6 = ppuVar6 + 1;
  }
  mutex_unlock(&DAT_c08175d8);
  return 0;
}
