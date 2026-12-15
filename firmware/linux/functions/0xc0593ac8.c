// 功能：配置 zram 磁盘大小：解析容量、分配元数据表、创建 zsmalloc pool 和压缩器，成功则写容量/队列并 revalidate 磁盘。
// 名称：disksize_store
// 地址：0xc0593ac8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint disksize_store(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  longlong lVar10;

  piVar5 = *(int **)(param_1 + 0x1a8);
  lVar10 = memparse(param_3,0);
  if (lVar10 == 0) {
    uVar6 = 0xffffffea;
  }
  else {
    iVar3 = piVar5[2];
    uVar6 = (uint)(lVar10 + 0xfff);
    uVar8 = (uint)((ulonglong)(lVar10 + 0xfff) >> 0x20);
    piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    uVar7 = uVar6 & 0xfffff000;
    if (piVar1 == (int *)0x0) {
      uVar6 = 0xfffffff4;
    }
    else {
      iVar2 = vzalloc((uVar6 >> 0xc | uVar8 * 0x100000) << 3);
      *piVar1 = iVar2;
      if (iVar2 == 0) {
        printk(&DAT_c076a32c);
      }
      else {
        iVar3 = zs_create_pool(iVar3 + 0xc);
        piVar1[1] = iVar3;
        if (iVar3 != 0) {
          uVar6 = zcomp_create(piVar5 + 0x24);
          if (uVar6 < 0xfffff001) {
            piVar9 = piVar5 + 3;
            down_write(piVar9);
            if (piVar5[0x23] == 0 && piVar5[0x22] == 0) {
              __init_waitqueue_head(piVar5 + 0x1f,"&zram->io_done",&DAT_c0849870);
              iVar3 = piVar5[2];
              *piVar5 = (int)piVar1;
              piVar5[1] = uVar6;
              piVar5[0x1e] = 1;
              piVar5[0x22] = uVar7;
              piVar5[0x23] = uVar8;
              *(uint *)(iVar3 + 0x48) = uVar7 >> 9 | uVar8 * 0x800000;
              *(uint *)(iVar3 + 0x4c) = uVar8 >> 9;
              revalidate_disk(piVar5[2]);
              *(uint *)(*(int *)(piVar5[2] + 0x20c) + 0xd4) =
                   *(uint *)(*(int *)(piVar5[2] + 0x20c) + 0xd4) | 8;
              up_write(piVar9);
              return param_4;
            }
            printk(&DAT_c076a3b4);
            up_write(piVar9);
            zcomp_destroy(uVar6);
            uVar6 = 0xfffffff0;
            uVar4 = extraout_r1_00;
          }
          else {
            printk(&DAT_c076a380,piVar5 + 0x24);
            uVar4 = extraout_r1;
          }
          zram_meta_free(piVar1,uVar4,uVar7,uVar8);
          return uVar6;
        }
        printk(&DAT_c076a35c);
      }
      uVar6 = 0xfffffff4;
      vfree(*piVar1);
      kfree(piVar1);
    }
  }
  return uVar6;
}
