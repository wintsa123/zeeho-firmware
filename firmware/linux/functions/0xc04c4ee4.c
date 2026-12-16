// 功能：environ_read：读 /proc/pid/environ；从 mm->env_start/env_end（0x94/0x98）取环境区范围，按 file 位置分块 access_remote_vm 读取到临时页，arm_copy_to_user 拷贝，更新位置并返回读取字节数，失败返回 -ENOMEM/-EFAULT。
// 名称：environ_read
// 地址：0xc04c4ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 environ_read(int param_1,uint param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined4 auStack_40 [2];
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  uint *puStack_2c;

  iVar10 = *(int *)(param_1 + 0x78);
  uVar9 = 0;
  if ((iVar10 != 0) && (uVar9 = 0, *(int *)(iVar10 + 0x98) != 0)) {
    uVar11 = *param_4;
    puStack_2c = param_4;
    iVar2 = __get_free_pages(0x24000d0,0);
    if (iVar2 != 0) {
      piVar5 = (int *)(iVar10 + 0x28);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar8 = *piVar5;
        if (iVar8 == 0) goto LAB_c04c4f40;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar8 + 1;
LAB_c04c4f40:
      uVar9 = 0;
      if (iVar8 != 0) {
        down_read(iVar10 + 0x38);
        iStack_38 = *(int *)(iVar10 + 0x98);
        iVar8 = *(int *)(iVar10 + 0x94);
        iStack_34 = iVar8;
        up_read(iVar10 + 0x38);
        lVar12 = (ulonglong)extraout_r1 << 0x20;
        if (param_3 == 0) {
          lVar12 = (ulonglong)extraout_r1 << 0x20;
        }
        else {
          uStack_30 = iStack_38 - iVar8;
          if (uVar11 < uStack_30) {
            iVar8 = 0;
            while( true ) {
              uVar3 = iStack_38 - (iStack_34 + uVar11);
              uVar6 = param_3;
              if (0xfff < param_3) {
                uVar6 = 0x1000;
              }
              auStack_40[0] = 0x8000;
              if (uVar3 <= uVar6) {
                uVar6 = uVar3;
              }
              lVar12 = access_remote_vm(iVar10,iStack_34 + uVar11,iVar2,uVar6);
              uVar6 = (uint)lVar12;
              if ((int)uVar6 < 1) goto LAB_c04c4fc2;
              uVar7 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
              uVar4 = param_2 + uVar6;
              uVar3 = uVar4;
              if (!CARRY4(param_2,uVar6)) {
                uVar3 = (uVar4 - uVar7) - 1;
              }
              if (!CARRY4(param_2,uVar6) && uVar4 <= uVar7) {
                uVar7 = 0;
              }
              if (uVar7 != 0) break;
              iVar8 = iVar8 + uVar6;
              uVar13 = arm_copy_to_user(param_2,iVar2,uVar6);
              uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
              if ((int)uVar13 != 0) break;
              param_3 = param_3 - uVar6;
              uVar11 = uVar11 + uVar6;
              lVar12 = CONCAT44(uVar3,iVar8);
              if ((param_3 == 0) ||
                 (param_2 = param_2 + uVar6, lVar12 = CONCAT44(uVar3,iVar8), uStack_30 <= uVar11))
              goto LAB_c04c4fc2;
            }
            lVar12 = CONCAT44(uVar3,0xfffffff2);
          }
        }
LAB_c04c4fc2:
        uVar9 = (undefined4)lVar12;
        *puStack_2c = uVar11;
        puStack_2c[1] = 0;
        mmput(iVar10,(int)((ulonglong)lVar12 >> 0x20));
      }
      free_pages(iVar2,0);
      return uVar9;
    }
    uVar9 = 0xfffffff4;
  }
  return uVar9;
}
