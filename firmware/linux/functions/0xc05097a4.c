// 功能：crypto 算法探测通知处理：按 larval 状态查找或创建算法测试请求，分配 larial 结构并启动 cryptomgr_test/cryptomgr_probe 内核线程，等待测试完成。
// 名称：cryptomgr_notify
// 地址：0xc05097a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cryptomgr_notify(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 uVar8;
  byte bVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  size_t __n;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *piVar19;

  if (param_2 != 0) {
    if (param_2 != 1) {
      return 0;
    }
    iVar1 = try_module_get(0);
    if (iVar1 == 0) {
      return 1;
    }
    puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c084249c,0x24080c0);
    if (puVar3 != (undefined4 *)0x0) {
      puVar15 = (undefined4 *)(param_3 + 0x68);
      puVar18 = puVar3;
      do {
        puVar14 = puVar15 + 4;
        uVar6 = puVar15[1];
        uVar8 = puVar15[2];
        uVar10 = puVar15[3];
        *puVar18 = *puVar15;
        puVar18[1] = uVar6;
        puVar18[2] = uVar8;
        puVar18[3] = uVar10;
        puVar15 = puVar14;
        puVar18 = puVar18 + 4;
      } while (puVar14 != (undefined4 *)(param_3 + 0xa8));
      puVar15 = (undefined4 *)(param_3 + 0x28);
      puVar18 = puVar3 + 0x10;
      do {
        puVar14 = puVar15 + 4;
        uVar6 = puVar15[1];
        uVar8 = puVar15[2];
        uVar10 = puVar15[3];
        *puVar18 = *puVar15;
        puVar18[1] = uVar6;
        puVar18[2] = uVar8;
        puVar18[3] = uVar10;
        puVar15 = puVar14;
        puVar18 = puVar18 + 4;
      } while (puVar14 != (undefined4 *)(param_3 + 0x68));
      uVar11 = *(uint *)(param_3 + 0x10);
      if (((uVar11 ^ 4) & 0xc) == 0 && (uVar11 & 0x200) == 0) {
        if ((uVar11 & 0xf) == 4) {
          iVar1 = *(int *)(param_3 + 0xc4);
        }
        else {
          iVar1 = *(int *)(param_3 + 0xcc);
        }
        if (iVar1 != 0) {
          uVar11 = uVar11 | 0x400;
        }
      }
      puVar3[0x20] = uVar11;
      uVar11 = kthread_create_on_node(0xc0509b9d,puVar3,0xffffffff,"cryptomgr_test",param_4);
      if (uVar11 < 0xfffff001) {
        wake_up_process();
        return 0x8001;
      }
      kfree(puVar3);
    }
    goto LAB_c0509852;
  }
  iVar1 = try_module_get(0);
  if (iVar1 == 0) {
    return 1;
  }
  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424c4,0x24080c0);
  if (piVar2 == (int *)0x0) goto LAB_c0509852;
  uVar11 = (uint)*(byte *)(param_3 + 0x28);
  bVar9 = (&DAT_c06e3e60)[uVar11] & 7;
  if (((&DAT_c06e3e60)[uVar11] & 7) != 0) {
    bVar9 = 1;
  }
  if (bVar9 != 0 || (uVar11 == 0x2d || uVar11 == 0x5f)) {
    pbVar5 = (byte *)(param_3 + 0x28);
    pbVar16 = pbVar5;
    do {
      pbVar16 = pbVar16 + 1;
      uVar11 = (uint)*pbVar16;
      bVar9 = (&DAT_c06e3e60)[uVar11] & 7;
      if (((&DAT_c06e3e60)[uVar11] & 7) != 0) {
        bVar9 = 1;
      }
    } while (bVar9 != 0 || (uVar11 == 0x2d || uVar11 == 0x5f));
    if (uVar11 == 0x28 && (int)pbVar16 - (int)pbVar5 != 0) {
      mmiocpy(piVar2 + 0x245,pbVar5,(int)pbVar16 - (int)pbVar5);
      iVar1 = 0;
      piVar19 = piVar2;
      piVar17 = piVar2;
LAB_c0509932:
      uVar11 = (uint)pbVar16[1];
      pbVar5 = pbVar16 + 1;
      bVar9 = (&DAT_c06e3e60)[uVar11] & 7;
      if (((&DAT_c06e3e60)[uVar11] & 7) != 0) {
        bVar9 = 1;
      }
      pbVar16 = pbVar5;
      if (bVar9 == 0 && (uVar11 != 0x2d && uVar11 != 0x5f)) {
        if (uVar11 == 0x28) {
LAB_c0509a06:
          bVar9 = pbVar16[1];
          pbVar16 = pbVar16 + 1;
          if (bVar9 != 0) {
            iVar4 = 0;
            do {
              if (bVar9 == 0x28) {
                iVar13 = iVar4 + 1;
              }
              else {
                iVar13 = iVar4;
                if ((bVar9 == 0x29) && (iVar13 = iVar4 + -1, iVar4 == 0)) goto LAB_c05099dc;
              }
              pbVar16 = pbVar16 + 1;
              bVar9 = *pbVar16;
              iVar4 = iVar13;
              if (bVar9 == 0) break;
            } while( true );
          }
        }
      }
      else {
        bVar7 = false;
        do {
          uVar12 = uVar11 - 0x30;
          pbVar16 = pbVar16 + 1;
          uVar11 = (uint)*pbVar16;
          if (9 < uVar12) {
            bVar7 = true;
          }
          bVar9 = (&DAT_c06e3e60)[uVar11] & 7;
          if (((&DAT_c06e3e60)[uVar11] & 7) != 0) {
            bVar9 = 1;
          }
        } while (bVar9 != 0 || (uVar11 == 0x5f || uVar11 == 0x2d));
        if (uVar11 == 0x28) goto LAB_c0509a06;
        __n = (int)pbVar16 - (int)pbVar5;
        if (__n != 0) {
          if (bVar7) goto LAB_c05099e4;
          *(undefined2 *)(piVar19 + 0x25) = 8;
          *(undefined2 *)((int)piVar19 + 0x96) = 3;
          iVar4 = simple_strtol(pbVar5,0);
          piVar19[0x26] = iVar4;
          goto LAB_c05099b4;
        }
      }
    }
  }
  goto LAB_c050984c;
LAB_c05099dc:
  pbVar16 = pbVar16 + 1;
  __n = (int)pbVar16 - (int)pbVar5;
  if (__n == 0) goto LAB_c050984c;
LAB_c05099e4:
  *(undefined2 *)(piVar19 + 0x25) = 0x44;
  *(undefined2 *)((int)piVar19 + 0x96) = 1;
  mmiocpy(piVar19 + 0x26,pbVar5,__n);
LAB_c05099b4:
  piVar17 = piVar17 + 1;
  *piVar17 = (int)(piVar19 + 0x25);
  if (iVar1 == 0x1f) goto LAB_c050984c;
  if (*pbVar16 != 0x29) {
    piVar19 = piVar19 + 0x11;
    if (*pbVar16 != 0x2c) goto LAB_c050984c;
    iVar1 = iVar1 + 1;
    goto LAB_c0509932;
  }
  uVar11 = *(uint *)(param_3 + 0x10);
  uVar12 = *(uint *)(param_3 + 0x110);
  piVar17 = (int *)(param_3 + 0x24);
  piVar2[iVar1 + 2] = 0;
  HintPreloadData(piVar17);
  piVar2[0x256] = uVar11;
  piVar2[599] = uVar12;
  piVar2[0x24] = uVar12 & 0xfffffbff;
  piVar2[0x23] = uVar11 & 0xfffffbff;
  piVar2[0x22] = 0x2000c;
  *piVar2 = (int)(piVar2 + 0x22);
  do {
    ExclusiveAccess(piVar17);
    bVar7 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar7);
  *piVar17 = *piVar17 + 1;
  piVar2[0x255] = param_3;
  uVar11 = kthread_create_on_node(0xc0509af1,piVar2,0xffffffff,"cryptomgr_probe");
  if (uVar11 < 0xfffff001) {
    wake_up_process();
    wait_for_completion_interruptible(param_3 + 0x104);
    return 0x8001;
  }
  HintPreloadData(piVar17);
  do {
    ExclusiveAccess(piVar17);
    iVar1 = *piVar17;
    bVar7 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar7);
  *piVar17 = iVar1 + -1;
  if ((iVar1 + -1 == 0) && (*(code **)(param_3 + 0xd8) != (code *)0x0)) {
    (**(code **)(param_3 + 0xd8))(param_3);
  }
LAB_c050984c:
  kfree(piVar2);
LAB_c0509852:
  module_put(0);
  return 1;
}
