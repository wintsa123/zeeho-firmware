// 功能：设备关闭时同步FIB：把输出设备为该dev的fib_nh标记dead，处理local/组播等特殊路由，返回受影响的外部条目计数。
// 名称：fib_sync_down_dev
// 地址：0xc067ed3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fib_sync_down_dev(int param_1,uint param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint unaff_lr;

  uVar2 = *(uint *)(param_1 + 0xc0);
  if (param_3 == 0) {
    unaff_lr = 0xff;
  }
  if (param_3 != 0) {
    unaff_lr = 0xffffffff;
  }
  iVar3 = *(int *)(((uVar2 >> 0x10 ^ uVar2 >> 8 ^ uVar2) & 0xff) * 4 + -0x3f7b2554);
  iVar4 = 0;
  if (iVar3 != 0) {
    piVar5 = (int *)(iVar3 + -4);
    if (piVar5 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar3 = 0;
      iVar4 = 0;
      do {
        iVar6 = piVar5[3];
        iVar7 = *(int *)(iVar6 + 0x34);
        if (iVar7 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc067edcc);
          (*pcVar1)();
        }
        if (*piVar5 == param_1 && iVar6 != iVar3) {
          uVar2 = *(uint *)(iVar6 + 0x54);
          iVar3 = iVar6;
          if ((uVar2 & 1) == 0) {
            if ((*(int *)(iVar6 + 0x44) != param_1) || (*(byte *)(iVar6 + 0x58) == unaff_lr))
            goto LAB_c067ed9a;
            if (param_2 == 4) {
LAB_c067edfc:
              *(uint *)(iVar6 + 0x54) = uVar2 | 0x10;
              goto LAB_c067edae;
            }
            if ((param_2 & 0xfffffffb) == 2) {
              uVar2 = uVar2 | 1;
              goto LAB_c067edfc;
            }
            if (iVar7 != 1) goto LAB_c067ed9a;
LAB_c067edb6:
            if ((param_2 & 0xfffffffb) == 2) {
              uVar2 = *(uint *)(iVar6 + 0x1c) | 1;
LAB_c067ede8:
              *(uint *)(iVar6 + 0x1c) = uVar2 | 0x10;
            }
            iVar4 = iVar4 + 1;
          }
          else {
LAB_c067edae:
            if (iVar7 == 1) {
              if (param_2 != 4) goto LAB_c067edb6;
              uVar2 = *(uint *)(iVar6 + 0x1c);
              goto LAB_c067ede8;
            }
          }
        }
LAB_c067ed9a:
      } while ((piVar5[1] != 0) && (piVar5 = (int *)(piVar5[1] + -4), piVar5 != (int *)0x0));
    }
  }
  return iVar4;
}
