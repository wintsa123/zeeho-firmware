// 功能：初始化 usb_sg_request 的 scatter-gather 批量传输：分配 URB 数组，为每个 URB 设置 sg 列表、完成回调 sg_complete，并计算首段缓冲区地址。
// 名称：usb_sg_init
// 地址：0xc05c1ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
usb_sg_init(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4,uint *param_5,
           int param_6,uint param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  int iStack_38;

  if (param_5 != (uint *)0x0 && (param_1 != (undefined4 *)0x0 && param_2 != 0)) {
    uVar4 = (param_3 & 0x7fffffff) >> 0x1e ^ 1;
    if (param_6 < 1) {
      uVar4 = 1;
    }
    if (uVar4 == 0) {
      param_1[2] = param_2;
      param_1[3] = param_3;
      bVar7 = *(int *)(*(int *)(param_2 + 0x34) + 0x10) != 0;
      if (bVar7) {
        iVar2 = 1;
        iVar1 = 4;
      }
      else {
        iVar1 = param_6 << 2;
        iVar2 = param_6;
      }
      param_1[4] = iVar2;
      iVar2 = __kmalloc(iVar1,param_8);
      param_1[5] = iVar2;
      if (iVar2 == 0) {
LAB_c05c205c:
        sg_clean(param_1);
        return 0xfffffff4;
      }
      if ((param_3 & 0x80) == 0) {
        uVar5 = 0x80;
      }
      else {
        uVar5 = 0x81;
      }
      if ((int)param_1[4] < 1) {
        iStack_38 = -4;
      }
      else {
        iVar2 = 0;
        do {
          iVar1 = usb_alloc_urb(0,param_8);
          if (iVar1 == 0) {
            param_1[4] = iVar2;
            goto LAB_c05c205c;
          }
          iStack_38 = iVar2 << 2;
          *(int *)(param_1[5] + iVar2 * 4) = iVar1;
          *(uint **)(iVar1 + 0x48) = param_5;
          *(uint *)(iVar1 + 0x30) = param_3;
          *(undefined4 *)(iVar1 + 0x28) = 0;
          *(undefined4 *)(iVar1 + 0x6c) = param_4;
          *(undefined4 *)(iVar1 + 0x3c) = uVar5;
          *(undefined4 **)(iVar1 + 0x74) = param_1;
          *(undefined4 *)(iVar1 + 0x78) = 0xc05c20b9;
          if (bVar7) {
            *(undefined4 *)(iVar1 + 0x40) = 0;
            *(int *)(iVar1 + 0x50) = param_6;
            if (param_7 == 0) {
              uVar4 = 0;
              iVar6 = 0;
              puVar3 = param_5;
              do {
                iVar6 = iVar6 + 1;
                uVar4 = uVar4 + puVar3[2];
                puVar3 = (uint *)sg_next();
              } while (iVar6 < param_6);
            }
            else {
              uVar4 = param_7;
            }
          }
          else {
            *(uint *)(iVar1 + 0x40) =
                 param_5[1] +
                 ((int)((*param_5 & 0xfffffffc) - _DAT_c08424f8) >> 5) * 0x1000 + 0x7f000000;
            uVar4 = param_5[2];
            if (param_7 != 0) {
              if (param_7 <= uVar4) {
                uVar4 = param_7;
              }
              param_7 = param_7 - uVar4;
              if (param_7 == 0) {
                param_1[4] = iVar2 + 1;
              }
            }
          }
          iVar2 = iVar2 + 1;
          *(uint *)(iVar1 + 0x54) = uVar4;
          param_5 = (uint *)sg_next(param_5);
        } while (iVar2 < (int)param_1[4]);
        iVar2 = param_1[5];
      }
      *(uint *)(*(int *)(iVar2 + iStack_38) + 0x3c) =
           *(uint *)(*(int *)(iVar2 + iStack_38) + 0x3c) & 0xffffff7f;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[6] = param_1[4];
      param_1[7] = 0;
      __init_waitqueue_head(param_1 + 8,"&x->wait",0xc084a0f8);
      return 0;
    }
  }
  return 0xffffffea;
}
