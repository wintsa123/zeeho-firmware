// 功能：在资源树中预留指定区域：先尝试把该区间插入，遇冲突时递归拆分既有资源节点后重试，分配失败等告警路径打印信息并 dump_stack。
// 名称：reserve_region_with_split
// 地址：0xc07e27c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void reserve_region_with_split(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint uVar6;

  if ((param_2 < *param_1) || (param_1[1] < param_3)) {
    bVar1 = false;
    puVar2 = param_1;
    printk(&DAT_c074d300,param_2,param_2,0,param_3,0,param_1);
    uVar6 = param_1[1];
    if ((uVar6 < param_2) || (uVar5 = *param_1, param_3 < uVar5)) {
      bVar1 = true;
    }
    else {
      if (param_2 < uVar5) {
        param_2 = uVar5;
      }
      if (uVar6 <= param_3) {
        param_3 = uVar6;
      }
      printk(&DAT_c074d340,extraout_r1,param_2,0,param_3,0,puVar2);
    }
    dump_stack();
    if (bVar1) {
      return;
    }
  }
  puVar2 = (uint *)alloc_resource(0x2080020);
  if (puVar2 != (uint *)0x0) {
    *puVar2 = param_2;
    puVar2[2] = param_4;
    puVar2[1] = param_3;
    puVar2[4] = 0;
    puVar2[3] = 0x80000000;
    puVar4 = (uint *)0x0;
    while( true ) {
      do {
        while( true ) {
          while (puVar3 = (uint *)__request_resource(param_1,puVar2), puVar3 == (uint *)0x0) {
            if (puVar4 == (uint *)0x0) {
              return;
            }
            puVar2 = puVar4;
            puVar4 = (uint *)0x0;
          }
          uVar6 = puVar2[1];
          if (*puVar2 < *puVar3) break;
          if (uVar6 <= puVar3[1]) {
            free_resource(puVar2);
            if (puVar4 == (uint *)0x0) {
              return;
            }
            warn_slowpath_null("kernel/resource.c",0x409);
            return;
          }
          *puVar2 = puVar3[1] + 1;
        }
        puVar2[1] = *puVar3 - 1;
      } while (uVar6 <= puVar3[1]);
      puVar4 = (uint *)alloc_resource(0x2080020);
      if (puVar4 == (uint *)0x0) break;
      puVar4[2] = param_4;
      uVar5 = puVar3[1];
      puVar4[1] = uVar6;
      puVar4[3] = 0x80000000;
      *puVar4 = uVar5 + 1;
      puVar4[4] = 0;
    }
    free_resource(puVar2);
  }
  return;
}
