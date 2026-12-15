// 功能：mem_rw：/proc/pid/mem 读写实现；按最大 4KB 分块，读模式用 access_remote_vm 读目标内存后 arm_copy_to_user 拷贝到用户；写模式先 arm_copy_from_user 取用户数据再 access_remote_vm 写入目标，更新 file 位置参数，失败返回 -EIO/-EFAULT/-ENOMEM。
// 名称：mem_rw
// 地址：0xc04c4d64
// 组件：Linux
// 反编译器：Ghidra 12.2

int mem_rw(int param_1,uint param_2,uint param_3,int *param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_r1;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int aiStack_40 [3];
  int iStack_34;
  int iStack_30;
  int *piStack_2c;

  iVar11 = *(int *)(param_1 + 0x78);
  iVar9 = 0;
  if (iVar11 != 0) {
    iVar10 = *param_4;
    piStack_2c = param_4;
    iVar2 = __get_free_pages(0x24000d0,0);
    if (iVar2 == 0) {
      iVar9 = -0xc;
    }
    else {
      piVar5 = (int *)(iVar11 + 0x28);
      HintPreloadData(piVar5);
      uVar3 = 1;
      do {
        ExclusiveAccess(piVar5);
        iVar8 = *piVar5;
        if (iVar8 == 0) goto LAB_c04c4db6;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar8 + 1;
LAB_c04c4db6:
      iVar9 = 0;
      if (iVar8 != 0) {
        iStack_30 = param_5 + 0x10;
        if (param_3 == 0) {
          iVar9 = 0;
        }
        else {
          iStack_34 = 0;
          do {
            uVar3 = param_3;
            if (0xfff < (int)param_3) {
              uVar3 = 0x1000;
            }
            if (param_5 == 0) {
              aiStack_40[0] = iStack_30;
              uVar12 = access_remote_vm(iVar11,iVar10,iVar2,uVar3);
              uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
              uVar6 = (uint)uVar12;
              if (uVar6 == 0) {
LAB_c04c4e88:
                iVar9 = iStack_34;
                if (iStack_34 == 0) {
                  iVar9 = -5;
                }
              }
              else {
                uVar7 = *(uint *)(((uint)aiStack_40 & 0xffffe000) + 8);
                uVar4 = param_2 + uVar6;
                uVar3 = uVar4;
                if (!CARRY4(param_2,uVar6)) {
                  uVar3 = (uVar4 - uVar7) - 1;
                }
                if (!CARRY4(param_2,uVar6) && uVar4 <= uVar7) {
                  uVar7 = 0;
                }
                if (uVar7 == 0) {
                  uVar13 = arm_copy_to_user(param_2,iVar2,uVar6);
                  uVar3 = (uint)((ulonglong)uVar13 >> 0x20);
                  uVar12 = CONCAT44(uVar3,uVar6);
                  if ((int)uVar13 == 0) goto LAB_c04c4e0a;
                }
                iVar9 = -0xe;
              }
              goto LAB_c04c4e5a;
            }
            uVar6 = *(uint *)(((uint)aiStack_40 & 0xffffe000) + 8);
            if (!CARRY4(param_2,uVar3) && param_2 + uVar3 <= uVar6) {
              uVar6 = 0;
            }
            uVar4 = uVar3;
            if (uVar6 == 0) {
              uVar4 = arm_copy_from_user(iVar2,param_2,uVar3);
            }
            if (uVar4 != 0) {
              __memzero((uVar3 - uVar4) + iVar2,uVar4,iVar2,uVar3);
              uVar3 = extraout_r1;
              iVar9 = -0xe;
              goto LAB_c04c4e5a;
            }
            aiStack_40[0] = iStack_30;
            uVar12 = access_remote_vm(iVar11,iVar10);
            uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
            if ((int)uVar12 == 0) goto LAB_c04c4e88;
LAB_c04c4e0a:
            uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
            iVar9 = (int)uVar12;
            param_3 = param_3 - iVar9;
            param_2 = param_2 + iVar9;
            iVar10 = iVar10 + iVar9;
            iStack_34 = iStack_34 + iVar9;
          } while (param_3 != 0);
          iVar9 = iStack_34;
        }
LAB_c04c4e5a:
        *piStack_2c = iVar10;
        piStack_2c[1] = 0;
        mmput(iVar11,uVar3);
      }
      free_pages(iVar2,0);
    }
  }
  return iVar9;
}
