// 功能：设备恢复UP时同步FIB：遍历fib_info，清除该设备下一跳的dead标志，按设备flags与地址重新激活，返回更新数量。
// 名称：fib_sync_up
// 地址：0xc067efe4
// 组件：Linux
// 反编译器：Ghidra 12.2

int fib_sync_up(int param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  if (-1 < *(int *)(param_1 + 0x140) << 0x1f) {
    return 0;
  }
  if (((param_2 & 1) != 0) && (uVar3 = dev_get_flags(), (uVar3 & 0x10040) != 0)) {
    param_2 = param_2 | 0x10;
  }
  uVar3 = *(uint *)(param_1 + 0xc0);
  iVar2 = 0;
  iVar4 = *(int *)(((uVar3 >> 0x10 ^ uVar3 >> 8 ^ uVar3) & 0xff) * 4 + -0x3f7b2554);
  if ((iVar4 != 0) && (piVar5 = (int *)(iVar4 + -4), piVar5 != (int *)0x0)) {
    iVar4 = 0;
    do {
      iVar6 = piVar5[3];
      if (*(int *)(iVar6 + 0x34) == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc067f09e);
        (*pcVar1)();
      }
      if (*piVar5 == param_1 && iVar6 != iVar4) {
        iVar4 = iVar6;
        if ((*(uint *)(iVar6 + 0x54) & param_2) == 0) {
LAB_c067f092:
          iVar2 = iVar2 + 1;
          *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) & ~param_2;
        }
        else {
          iVar7 = *(int *)(iVar6 + 0x44);
          if (iVar7 != 0) {
            uVar3 = ~*(uint *)(iVar7 + 0x140) & 1;
            if (iVar7 != param_1) {
              uVar3 = 1;
            }
            if ((uVar3 == 0) && (*(int *)(param_1 + 0x1bc) != 0)) {
              *(uint *)(iVar6 + 0x54) = *(uint *)(iVar6 + 0x54) & ~param_2;
              goto LAB_c067f092;
            }
          }
        }
      }
    } while ((piVar5[1] != 0) && (piVar5 = (int *)(piVar5[1] + -4), piVar5 != (int *)0x0));
  }
  return iVar2;
}
