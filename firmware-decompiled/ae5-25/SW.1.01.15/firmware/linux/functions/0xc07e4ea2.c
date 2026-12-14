// 功能：初始化内存节点及 zone 的伙伴系统管理：打印节点范围、分配 mem_map，初始化各 zone 的等待队列、lruvec、空闲面积与水位，调用 memmap_init_zone 标记页帧。
// 名称：free_area_init_node
// 地址：0xc07e4ea2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07e4ec6) */

void free_area_init_node(undefined4 param_1,int *param_2,int param_3,int *param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 *puStack_38;

  DAT_c0834524 = 0;
  if (param_4 == (int *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *param_4;
  }
  DAT_c0833ee4 = *param_2;
  DAT_c0833ee8 = DAT_c0833ee4 - iVar8;
  DAT_c0833edc = param_3;
  if (DAT_c0833ee4 == 0) {
    DAT_c0833edc = 0;
  }
  DAT_c08341bc = *param_2 + param_3;
  iVar8 = 0;
  if (param_4 != (int *)0x0) {
    iVar8 = param_4[1];
  }
  DAT_c08341c4 = param_2[1];
  DAT_c08341c8 = DAT_c08341c4 - iVar8;
  DAT_c083449c = DAT_c0833ee8 + DAT_c08341c8;
  puVar7 = &DAT_c0833eb8;
  DAT_c08344a0 = DAT_c08341c4 + DAT_c0833ee4;
  if (DAT_c08341c4 == 0) {
    DAT_c08341bc = 0;
  }
  iVar8 = 0;
  DAT_c0834498 = param_3;
  DAT_c08344a4 = param_1;
  printk(&DAT_c0752684,param_1);
  alloc_node_mem_map_constprop_0();
  printk(&DAT_c07526a4,param_1,&DAT_c0833eb8,DAT_c0834494);
  uVar2 = DAT_c08344a4;
  __init_waitqueue_head(&DAT_c08344a8,"&pgdat->kswapd_wait",0xc084232c);
  __init_waitqueue_head(&DAT_c08344b0,"&pgdat->pfmemalloc_wait",0xc084232c);
  __init_waitqueue_head(&DAT_c08344d0,"&pgdat->kcompactd_wait",0xc084232c);
  lruvec_init(&DAT_c08344e0);
  puStack_38 = &DAT_c06d15b8;
  do {
    iVar9 = puVar7[0xb];
    uVar11 = puVar7[0xc];
    uVar10 = puVar7[9];
    uVar3 = iVar9 * 0x20 + 0xfff;
    uVar5 = uVar3 >> 0xc;
    if (uVar11 < uVar3 >> 0xc) {
      printk(&DAT_c0752754,*puStack_38,uVar5,uVar11);
    }
    else {
      uVar11 = uVar11 - uVar5;
      if (uVar5 != 0) {
        printk(&DAT_c075272c,*puStack_38);
      }
    }
    if ((iVar8 == 0) && (DAT_c07fc7b4 < uVar11)) {
      uVar11 = uVar11 - DAT_c07fc7b4;
      printk(&DAT_c075278c,"Normal");
    }
    iVar6 = puVar7[0xc];
    puVar7[10] = uVar11;
    uVar4 = *puStack_38;
    puVar7[6] = &DAT_c0833eb8;
    puVar7[0xd] = uVar4;
    DAT_c07fc7b8 = DAT_c07fc7b8 + uVar11;
    DAT_c07fc7bc = DAT_c07fc7bc + uVar11;
    puVar7[7] = &DAT_c0818810;
    if (iVar6 != 0) {
      uVar12 = zone_batchsize(puVar7);
      printk(&DAT_c07527b0,(int)((ulonglong)uVar12 >> 0x20),iVar6,(int)uVar12);
    }
    if (iVar9 != 0) {
      puVar7[8] = 0;
      uVar3 = ((uVar10 & 0x3ff) + iVar9 + 0x3ff >> 10) * 4 + 0x1f >> 3 & 0x1ffffffc;
      if (uVar3 != 0) {
        uVar4 = memblock_virt_alloc_try_nid_nopanic(uVar3,0,0,0,DAT_c08344a4);
        puVar7[8] = uVar4;
      }
      iVar6 = init_currently_empty_zone(puVar7,uVar10,iVar9);
      if (iVar6 != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc07e50ba);
        (*pcVar1)();
      }
      memmap_init_zone(iVar9,uVar2,iVar8,uVar10,0);
    }
    puVar7 = puVar7 + 0xb8;
    if (iVar8 != 0) {
      return;
    }
    iVar8 = 1;
    puStack_38 = puStack_38 + 1;
  } while( true );
}
