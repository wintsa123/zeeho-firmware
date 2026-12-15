// 功能：添加 mtd_blktrans_dev。
// 名称：add_mtd_blktrans_dev
// 地址：0xc05ac084
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 add_mtd_blktrans_dev(undefined4 *param_1)

{
  code *pcVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  bool bVar10;

  puVar9 = (undefined4 *)*param_1;
  iVar3 = mutex_trylock(&DAT_c0822c98);
  if (iVar3 != 0) {
    mutex_unlock(&DAT_c0822c98);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05ac36e);
    (*pcVar1)();
  }
  mutex_lock(&DAT_c0822eb0);
  piVar8 = puVar9 + 0xf;
  piVar7 = (int *)*piVar8;
  uVar4 = param_1[7];
  uVar6 = 0xffffffff;
  do {
    if (piVar7 == piVar8) {
      if (uVar4 == 0xffffffff) {
        uVar4 = uVar6 + 1;
        param_1[7] = uVar4;
      }
      if (uVar4 <= 0xfffffU >> (puVar9[2] & 0xff)) {
        bVar10 = puVar9[2] != 0;
        iVar3 = 0;
        if (bVar10) {
          iVar3 = uVar4 - 0x2bd;
        }
        if ((!bVar10 || uVar4 == 0x2bd) || iVar3 < 0 != (bVar10 && SBORROW4(uVar4,0x2bd))) {
          piVar7 = (int *)puVar9[0x10];
          puVar9[0x10] = param_1 + 1;
          param_1[1] = piVar8;
          param_1[2] = piVar7;
          *piVar7 = (int)(param_1 + 1);
LAB_c05ac126:
          mutex_unlock(&DAT_c0822eb0);
          __mutex_init(param_1 + 4,"&new->lock",&DAT_c0849c48);
          param_1[0xc] = 1;
          if (puVar9[6] == 0) {
            param_1[10] = 1;
          }
          puVar5 = (undefined4 *)alloc_disk(1 << (puVar9[2] & 0xff));
          if (puVar5 != (undefined4 *)0x0) {
            param_1[0xd] = puVar5;
            puVar5[0x84] = param_1;
            *puVar5 = puVar9[1];
            iVar3 = param_1[7];
            uVar4 = puVar9[2];
            puVar5[0x82] = &DAT_c06efbcc;
            puVar5[1] = iVar3 << (uVar4 & 0xff);
            if (puVar9[2] == 0) {
              snprintf((char *)(puVar5 + 3),0x20,"%s%d",(char *)*puVar9,param_1[7]);
            }
            else {
              iVar3 = param_1[7];
              if (iVar3 < 0x1a) {
                snprintf((char *)(puVar5 + 3),0x20,"%s%c",(char *)*puVar9,(char)iVar3 + 'a');
              }
              else {
                snprintf((char *)(puVar5 + 3),0x20,"%s%c%c",(char *)*puVar9,
                         (char)(iVar3 / 0x1a) + '`',(char)(iVar3 % 0x1a) + 'a');
              }
            }
            lVar2 = (ulonglong)(uint)param_1[9] * (ulonglong)(uint)puVar9[3];
            uVar4 = param_1[9] * ((int)puVar9[3] >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20);
            puVar5[0x12] = (uint)lVar2 >> 9 | uVar4 * 0x800000;
            puVar5[0x13] = uVar4 >> 9;
            iVar3 = blk_init_queue(0xc05aca61,param_1 + 0x15);
            param_1[0x14] = iVar3;
            if (iVar3 != 0) {
              if (puVar9[10] != 0) {
                blk_queue_write_cache(iVar3,1,0);
                iVar3 = param_1[0x14];
              }
              *(undefined4 **)(iVar3 + 0x200) = param_1;
              blk_queue_logical_block_size(param_1[0x14],puVar9[3]);
              *(uint *)(param_1[0x14] + 0x204) = *(uint *)(param_1[0x14] + 0x204) | 0x1000;
              *(uint *)(param_1[0x14] + 0x204) = *(uint *)(param_1[0x14] + 0x204) & 0xfffeffff;
              if (puVar9[7] != 0) {
                *(uint *)(param_1[0x14] + 0x204) = *(uint *)(param_1[0x14] + 0x204) | 0x4000;
                blk_queue_max_discard_sectors(param_1[0x14],0xffffffff);
              }
              puVar5[0x83] = param_1[0x14];
              iVar3 = __alloc_workqueue_key
                                (&DAT_c07578c4,0,0,0,0,*puVar9,*(undefined4 *)(param_1[3] + 0x3c));
              param_1[0xf] = iVar3;
              if (iVar3 != 0) {
                param_1[0x13] = 0xc05ac375;
                param_1[0x10] = 0xffffffe0;
                param_1[0x11] = param_1 + 0x11;
                param_1[0x12] = param_1 + 0x11;
                if (param_1[10] != 0) {
                  set_disk_ro(puVar5,1);
                }
                device_add_disk(param_1[3] + 0xf8,puVar5);
                if (param_1[0xe] == 0) {
                  return 0;
                }
                iVar3 = sysfs_create_group(puVar5 + 0x1c);
                if (iVar3 == 0) {
                  return 0;
                }
                warn_slowpath_null("drivers/mtd/mtd_blkdevs.c",0x1ba);
                return 0;
              }
              blk_cleanup_queue(param_1[0x14]);
            }
            put_disk(param_1[0xd]);
          }
          piVar8 = (int *)param_1[2];
          iVar3 = param_1[1];
          *(int **)(iVar3 + 4) = piVar8;
          *piVar8 = iVar3;
          param_1[1] = 0x100;
          param_1[2] = 0x200;
          return 0xfffffff4;
        }
      }
LAB_c05ac2a0:
      mutex_unlock(&DAT_c0822eb0);
      return 0xfffffff0;
    }
    if (uVar4 == 0xffffffff) {
      uVar6 = uVar6 + 1;
      if (piVar7[6] != uVar6) {
        param_1[7] = uVar6;
        piVar8 = (int *)piVar7[1];
        piVar7[1] = (int)(param_1 + 1);
        param_1[1] = piVar7;
        param_1[2] = piVar8;
        *piVar8 = (int)(param_1 + 1);
        goto LAB_c05ac126;
      }
    }
    else {
      uVar6 = piVar7[6];
      if (uVar4 == uVar6) goto LAB_c05ac2a0;
      if ((int)uVar4 < (int)uVar6) {
        piVar8 = (int *)piVar7[1];
        piVar7[1] = (int)(param_1 + 1);
        param_1[1] = piVar7;
        param_1[2] = piVar8;
        *piVar8 = (int)(param_1 + 1);
        goto LAB_c05ac126;
      }
    }
    piVar7 = (int *)*piVar7;
  } while( true );
}
