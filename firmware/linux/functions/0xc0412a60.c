// 功能：ARM 一级页表缺页主处理：加读锁查 VMA、按需扩展栈、调用 handle_mm_fault，失败时按用户/内核路径发送信号或修复/终止
// 名称：do_page_fault
// 地址：0xc0412a60
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_page_fault(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int extraout_r2;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 auStack_58 [3];
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [3];
  uint *puStack_2c;

  uVar9 = (uint)auStack_38 & 0xffffe000;
  iVar6 = *(int *)(uVar9 + 0xc);
  iVar7 = *(int *)(iVar6 + 0x178);
  iVar8 = iVar6;
  if (-1 < *(int *)(param_3 + 0x40) << 0x18) {
    enableIRQinterrupts();
    iVar8 = *(int *)(uVar9 + 0xc);
  }
  if ((*(int *)(iVar8 + 0x468) == 0) && (iVar7 != 0 && *(int *)(uVar9 + 4) == 0)) {
    iVar8 = iVar7 + 0x38;
    if ((*(uint *)(param_3 + 0x40) & 0xf) == 0) {
      uVar9 = 0x54;
    }
    else {
      uVar9 = 0x14;
    }
    if ((param_2 & 0x2800) == 0x800) {
      uVar9 = uVar9 | 1;
    }
    iVar1 = down_read_trylock(iVar8);
    if (iVar1 != 0) goto LAB_c0412ae8;
    if (((*(uint *)(param_3 + 0x40) & 0xf) == 0) ||
       (iVar1 = search_exception_tables(*(undefined4 *)(param_3 + 0x3c)), iVar1 != 0)) {
      do {
        down_read(iVar8);
LAB_c0412ae8:
        puVar2 = (uint *)find_vma(iVar7,param_1);
        if ((puVar2 == (uint *)0x0) ||
           ((param_1 < *puVar2 &&
            ((((uint)(0x1fff < param_1) & puVar2[10] >> 8) == 0 ||
             (puStack_2c = puVar2, iVar1 = expand_stack(puVar2,param_1), puVar2 = puStack_2c,
             iVar1 != 0)))))) {
          puVar2 = (uint *)0x10000;
LAB_c0412bc0:
          if ((uVar9 & 4) == 0) {
            puStack_2c = puVar2;
            up_read(iVar8);
            goto LAB_c0412b60;
          }
          uVar3 = 0;
LAB_c0412c1e:
          *(int *)(iVar6 + 0x2c8) = *(int *)(iVar6 + 0x2c8) + 1;
        }
        else {
          if ((param_2 & 0x2800) == 0x800) {
            uVar3 = 2;
          }
          else {
            uVar3 = 7;
          }
          if ((int)param_2 < 0) {
            uVar3 = 4;
          }
          if ((uVar3 & puVar2[10]) == 0) {
            puVar2 = (uint *)0x20000;
            goto LAB_c0412bc0;
          }
          puVar2 = (uint *)handle_mm_fault(puVar2,param_1 & 0xfffff000,uVar9);
          uVar3 = (uint)puVar2 & 0x400;
          if (((uVar3 != 0) &&
              (iVar1 = *(int *)(((uint)auStack_38 & 0xffffe000) + 0xc),
              **(int **)(iVar1 + 4) << 0x1f < 0)) && (*(int *)(iVar1 + 0x360) << 0x17 < 0)) {
            iVar6 = *(int *)(param_3 + 0x40) << 0x1c;
            if (iVar6 == 0) {
              return 0;
            }
            goto LAB_c0412baa;
          }
          if ((((uint)puVar2 & 0x873) != 0) || ((uVar9 & 4) == 0)) break;
          if (-1 < (int)puVar2 << 0x1d) goto LAB_c0412c1e;
          *(int *)(iVar6 + 0x2cc) = *(int *)(iVar6 + 0x2cc) + 1;
        }
        uVar9 = uVar9 & 0xfffffffb | 0x20;
      } while (uVar3 != 0);
      puStack_2c = puVar2;
      up_read(iVar8);
      if (((uint)puStack_2c & 0x30873) == 0) {
        return 0;
      }
LAB_c0412b60:
      if ((*(uint *)(param_3 + 0x40) & 0xf) == 0) {
        if ((int)puStack_2c << 0x1f < 0) {
          pagefault_out_of_memory();
          return 0;
        }
        if ((int)puStack_2c << 0x1e < 0) {
          auStack_38[0] = 0x30002;
          uVar4 = 7;
        }
        else {
          auStack_38[0] = 0x30002;
          if (puStack_2c != (uint *)0x20000) {
            auStack_38[0] = 0x30001;
          }
          uVar4 = 0xb;
        }
        __do_user_fault_constprop_0(iVar6,param_1,param_2,uVar4);
        return 0;
      }
    }
  }
LAB_c0412baa:
  iVar8 = fixup_exception(param_3);
  if (iVar8 != 0) {
    return 0;
  }
  uVar10 = __do_kernel_fault_part_0(iVar7,param_1,param_2,param_3);
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uStack_3c = 0xc0412c49;
  iVar8 = *(int *)(((uint)auStack_58 & 0xffffe000) + 0xc);
  iStack_4c = param_3;
  uStack_48 = param_1;
  uStack_44 = param_2;
  iStack_40 = iVar6;
  if ((*(uint *)(extraout_r2 + 0x40) & 0xf) == 0) {
    auStack_58[0] = 0x30001;
    iVar8 = __do_user_fault_constprop_0(iVar8,(int)uVar10,uVar4,0xb);
  }
  else {
    uVar5 = *(undefined4 *)(iVar8 + 0x17c);
    iVar8 = fixup_exception(extraout_r2);
    if (iVar8 == 0) {
      __do_kernel_fault_part_0(uVar5,(int)uVar10,uVar4,extraout_r2);
      do_bad_area();
      return 0;
    }
  }
  return iVar8;
}
