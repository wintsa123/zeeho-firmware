// 功能：建立早期内核页表映射(__create_mapping)：遍历待映射区域，解析 base 物理地址、长度、虚拟地址与保护属性；对不合法的映射(虚拟地址未对齐段、长度过大、phys/virt 对齐冲突)用 printk 打印错误；按 2MB 段映射计算一级页表项地址，调用 arm_pte_alloc 分配下级页表并写入页表项(维护 protection 位与 AF/AP 属性)，需要时用 coprocessor_moveto 更新 TTBR、DataSynchronizationBarrier 同步并依据架构刷新缓存；用于 paging_init/iotable_init 等早期映射。
// 名称：__create_mapping
// 地址：0xc07e0b30
// 组件：Linux
// 反编译器：Ghidra 12.2

void __create_mapping(int param_1,uint *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 in_cr7;
  undefined4 in_cr10;
  undefined8 uVar14;

  uVar8 = param_2[1];
  uVar10 = param_2[3];
  uVar7 = *param_2;
  uVar12 = uVar8 << 0xc;
  if (uVar8 < 0x100000) {
    uVar1 = param_2[2] + 0xfff + (uVar7 & 0xfff) & 0xfffff000;
    uVar8 = uVar7 & 0xfffff000;
    if (((&DAT_c078d060)[uVar10 * 5] == 0) && (((uVar8 | uVar12 | uVar1) & 0xff000) != 0)) {
      printk(&DAT_c0749de8,uVar1,uVar12,0,uVar8);
    }
    else {
      uVar1 = uVar1 + uVar8;
      puVar4 = (uint *)(*(int *)(param_1 + 0x24) + (uVar7 >> 0x15) * 8);
      if (param_4 == 0) {
        uVar5 = 0;
        uVar7 = 0;
      }
      else {
        uVar5 = 0x800;
        uVar7 = 0x20000;
      }
      while( true ) {
        uVar11 = uVar8 + 0x200000 & 0xffe00000;
        if (uVar1 - 1 <= uVar11 - 1) {
          uVar11 = uVar1;
        }
        if (((&DAT_c078d064)[uVar10 * 5] == 0) || (((uVar8 | uVar12 | uVar11) & 0xfffff) != 0)) {
          iVar9 = arm_pte_alloc(puVar4,uVar8,(&DAT_c078d060)[uVar10 * 5],param_3);
          uVar3 = uVar8;
          do {
            uVar6 = uVar3 + (uVar12 - uVar8);
            uVar3 = uVar3 + 0x1000;
            (*DAT_c078d024)(iVar9,uVar6 | (&DAT_c078d058)[uVar10 * 5],uVar5);
            iVar9 = iVar9 + 4;
          } while (uVar11 != uVar3);
        }
        else {
          if ((int)(uVar8 << 0xb) < 0) {
            puVar2 = puVar4 + 1;
          }
          else {
            puVar2 = puVar4;
          }
          uVar3 = uVar12;
          do {
            uVar6 = (&DAT_c078d064)[uVar10 * 5] | uVar7 | uVar3;
            uVar3 = uVar3 + 0x100000;
            *puVar2 = uVar6;
            puVar2 = puVar2 + 1;
          } while (uVar11 != (uVar8 - uVar12) + uVar3);
          coprocessor_moveto(0xf,0,1,puVar4,in_cr7,in_cr10);
          DataSynchronizationBarrier(10);
        }
        puVar4 = puVar4 + 2;
        uVar12 = uVar12 + (uVar11 - uVar8);
        if (uVar11 == uVar1) break;
        uVar8 = uVar11;
      }
    }
  }
  else {
    uVar14 = cpu_architecture();
    uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 < 8) {
      printk(&DAT_c0749d0c,uVar5,uVar12,0,uVar7);
    }
    else if ((&DAT_c078d068)[uVar10 * 5] == 0) {
      uVar11 = param_2[2] + 0xfff & 0xfffff000;
      uVar1 = (uVar7 | uVar12 | uVar11) & 0xffffff;
      if (uVar1 == 0) {
        uVar11 = uVar11 + uVar7;
        puVar4 = (uint *)(*(int *)(param_1 + 0x24) + (uVar7 >> 0x15) * 8);
        iVar9 = (uVar8 & 0xf00000 | uVar12) - uVar7;
        if (param_4 == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = 0x20000;
        }
        do {
          puVar13 = puVar4 + 0x10;
          puVar2 = puVar4;
          do {
            puVar4 = puVar2 + 1;
            *puVar2 = (&DAT_c078d064)[uVar10 * 5] | iVar9 + uVar7 | uVar8 | 0x40000;
            puVar2 = puVar4;
          } while (puVar4 != puVar13);
          uVar7 = uVar7 + 0x1000000;
        } while (uVar11 != uVar7);
      }
      else {
        printk(&DAT_c0749da0,uVar1,uVar12,0,uVar7);
      }
    }
    else {
      printk(&DAT_c0749d58,uVar5,uVar12,0,uVar7);
    }
  }
  return;
}
