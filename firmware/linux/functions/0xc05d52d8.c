// 功能：USB 端点 9 的批量 OUT 处理：持控制器锁读取 EP9 状态，按 sp_udc_ep9_bulkout_pio 路径搬运 PIO 数据并完成请求。
// 名称：ep9_handle.constprop.0
// 地址：0xc05d52d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d5710) */
/* WARNING: Removing unreachable block (ram,0xc05d575a) */
/* WARNING: Removing unreachable block (ram,0xc05d57f0) */
/* WARNING: Removing unreachable block (ram,0xc05d579e) */
/* WARNING: Removing unreachable block (ram,0xc05d5804) */
/* WARNING: Removing unreachable block (ram,0xc05d5844) */
/* WARNING: Removing unreachable block (ram,0xc05d585e) */
/* WARNING: Removing unreachable block (ram,0xc05d582e) */
/* WARNING: Removing unreachable block (ram,0xc05d566e) */
/* WARNING: Removing unreachable block (ram,0xc05d5820) */
/* WARNING: Removing unreachable block (ram,0xc05d5716) */
/* WARNING: Removing unreachable block (ram,0xc05d57bc) */
/* WARNING: Removing unreachable block (ram,0xc05d578e) */
/* WARNING: Removing unreachable block (ram,0xc05d57ac) */
/* WARNING: Removing unreachable block (ram,0xc05d5602) */
/* WARNING: Removing unreachable block (ram,0xc05d5622) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ep9_handle_constprop_0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 auStack_2c [8];

  do {
    iVar1 = down_trylock(&DAT_c084a778);
    iVar2 = _DAT_c084a708;
    if (iVar1 != 0) {
      return;
    }
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) & 0xffffffdf;
    iVar1 = _DAT_c084a708;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(iVar2 + 0x30c) & 0xfffffff7;
LAB_c05d5356:
    DataSynchronizationBarrier(0xf);
    if ((((*(uint *)(iVar1 + 0x3ac) & 0x3ff) == 0) &&
        (DataSynchronizationBarrier(0xf), (*(uint *)(_DAT_c084a708 + 0x3a8) & 0x3ff) == 0)) &&
       (DataSynchronizationBarrier(0xf), (*(uint *)(_DAT_c084a708 + 0x3a4) & 0x22) == 0)) {
      printk(&DAT_c0776830);
      iVar2 = _DAT_c084a708;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x20;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(iVar2 + 0x30c) | 8;
      goto LAB_c05d55f4;
    }
    DataSynchronizationBarrier(0xf);
    uVar9 = *(uint *)(_DAT_c084a708 + 0x3a0) & 4;
    if (uVar9 == 0) {
      uVar6 = *(uint *)(_DAT_c084a708 + 0x3ac);
      DataSynchronizationBarrier(0xf);
    }
    else {
      uVar6 = *(uint *)(_DAT_c084a708 + 0x3a8);
      DataSynchronizationBarrier(0xf);
    }
    if (((uVar6 & 0x3ff) == 0) &&
       (DataSynchronizationBarrier(0xf), -1 < *(int *)(_DAT_c084a708 + 0x3a4) << 0x1e)) {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x3a0) = *(uint *)(_DAT_c084a708 + 0x3a0) | 2;
    }
    iVar2 = _DAT_c084a708;
    if (uVar9 == 0) {
      uVar9 = *(uint *)(_DAT_c084a708 + 0x3ac);
      DataSynchronizationBarrier(0xf);
    }
    else {
      uVar9 = *(uint *)(_DAT_c084a708 + 0x3a8);
      DataSynchronizationBarrier(0xf);
    }
    uVar9 = uVar9 & 0x3ff;
    if (uVar9 == 0) {
      DataSynchronizationBarrier(0xf);
      if ((*(uint *)(_DAT_c084a708 + 0x3a4) & 6) == 6) {
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x200) = *(uint *)(_DAT_c084a708 + 0x200) | 8;
      }
      if (uRam00000038 != 0) goto LAB_c05d5506;
LAB_c05d559c:
      iVar2 = _DAT_c084a708;
      DataSynchronizationBarrier(0xf);
      iVar1 = _DAT_c084a708;
      if ((*(uint *)(_DAT_c084a708 + 0x3a4) & 0x22) == 0) {
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x20;
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(iVar2 + 0x30c) | 8;
LAB_c05d55f4:
        up(&DAT_c084a778);
        return;
      }
      goto LAB_c05d5356;
    }
    puVar3 = (undefined4 *)(_DAT_00000008 + uRam00000038);
    uVar6 = uVar9;
    if (0x3f < uVar9) {
      uVar6 = 0x40;
    }
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084a708 + 0x3b4) = 0xf;
    puVar4 = puVar3;
    uVar7 = uVar6;
    if (3 < uVar6) {
      do {
        while (iVar1 = (int)uVar7 >> 2, 0x13 < (int)uVar7) {
          iVar1 = -0x10;
LAB_c05d5434:
          uVar13 = *(undefined4 *)(iVar2 + 0x3b0);
          uVar12 = *(undefined4 *)(iVar2 + 0x3b0);
          uVar11 = *(undefined4 *)(iVar2 + 0x3b0);
          *puVar3 = *(undefined4 *)(iVar2 + 0x3b0);
          puVar3[3] = uVar11;
          puVar3[1] = uVar13;
          puVar3[2] = uVar12;
          puVar4 = puVar3 + 4;
LAB_c05d5452:
          uVar7 = uVar7 + iVar1;
          puVar3 = puVar4;
          if ((int)uVar7 < 4) goto LAB_c05d548e;
        }
        uVar10 = iVar1 - 1U & 3;
        if (uVar10 == 2) {
          uVar11 = *(undefined4 *)(iVar2 + 0x3b0);
          iVar1 = iVar1 * -4;
          uVar13 = *(undefined4 *)(iVar2 + 0x3b0);
          *puVar3 = *(undefined4 *)(iVar2 + 0x3b0);
          puVar3[1] = uVar11;
          puVar4 = puVar3 + 3;
          puVar3[2] = uVar13;
          goto LAB_c05d5452;
        }
        if (uVar10 == 3) {
          iVar1 = iVar1 * -4;
          goto LAB_c05d5434;
        }
        if (uVar10 == 1) {
          uVar13 = *(undefined4 *)(iVar2 + 0x3b0);
          iVar1 = iVar1 * -4;
          puVar4 = puVar3 + 2;
          *puVar3 = *(undefined4 *)(iVar2 + 0x3b0);
          puVar3[1] = uVar13;
          goto LAB_c05d5452;
        }
        uVar7 = uVar7 + iVar1 * -4;
        puVar4 = puVar3 + 1;
        *puVar3 = *(undefined4 *)(iVar2 + 0x3b0);
        puVar3 = puVar4;
      } while (3 < (int)uVar7);
    }
LAB_c05d548e:
    iVar1 = _DAT_c084a708;
    if (0 < (int)uVar7) {
      DataSynchronizationBarrier(0xe);
      *(int *)(_DAT_c084a708 + 0x3b4) = (1 << (uVar7 & 0xff)) + -1;
      auStack_2c._0_4_ = *(undefined4 *)(iVar1 + 0x3b0);
      if (uVar7 == 2) {
        puVar3 = (undefined4 *)auStack_2c;
LAB_c05d56c6:
        puVar8 = (undefined4 *)((int)puVar3 + 1);
        puVar5 = (undefined4 *)((int)puVar4 + 1);
        *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
      }
      else {
        if (uVar7 == 3) {
          *(char *)puVar4 = (char)auStack_2c._0_4_;
          puVar3 = (undefined4 *)((int)auStack_2c + 1);
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          goto LAB_c05d56c6;
        }
        puVar8 = (undefined4 *)auStack_2c;
        puVar5 = puVar4;
      }
      *(undefined1 *)puVar5 = *(undefined1 *)puVar8;
      iVar2 = iVar1;
    }
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084a708 + 0x200) = *(uint *)(iVar2 + 0x200) | 8;
    uRam00000038 = uRam00000038 + uVar6;
    if (0x3f < uVar9) {
      if (_DAT_0000000c <= uRam00000038 || uVar6 < 0x40) goto LAB_c05d5506;
      goto LAB_c05d559c;
    }
    if (0x40 < uVar9) {
      uRam00000034 = 0xffffffb5;
      printk(&DAT_c077675c,"sp_udc_ep9_bulkout_pio",0x628,uVar6 - uVar9);
    }
LAB_c05d5506:
    sp_udc_done(&DAT_c0829ea4,0,0);
    iVar2 = _DAT_c084a708;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x20;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(iVar2 + 0x30c) | 8;
    up(&DAT_c084a778);
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(_DAT_c084a708 + 0x3a4) & 0x22) == 0) {
      return;
    }
  } while( true );
}
