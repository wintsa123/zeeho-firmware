// 功能：配件 class-specific 控制请求处理：解析 setup 包字段，处理 START 请求时置标志 +0x680 并用 queue_delayed_work_on 调度延迟的配件启动通知；处理 GET_PROTOCOL、SEND_STRING、SET_HID_REPORT_DESC 等控制请求，分配 usb_request 缓冲并 usb_ep_queue 响应；未知请求打印 unknown class-specific control req 并返回 -ENOTSUPP。
// 名称：acc_ctrlrequest
// 地址：0xc05de230
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int acc_ctrlrequest(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;

  iVar2 = _DAT_c084a940;
  cVar6 = *param_2;
  uVar9 = (uint)*(ushort *)(param_2 + 4);
  cVar1 = param_2[1];
  uVar8 = (uint)*(ushort *)(param_2 + 2);
  uVar10 = (uint)*(ushort *)(param_2 + 6);
  if (cVar6 == '@') {
    if (cVar1 == '5') {
      iVar2 = _DAT_c084a940 + 0x6b0;
      *(undefined4 *)(_DAT_c084a940 + 0x680) = 1;
      queue_delayed_work_on(1,0,iVar2);
      uVar3 = 0;
    }
    else {
      uVar3 = uVar10;
      if (cVar1 == '4') {
        *(uint *)(_DAT_c084a940 + 0x67c) = uVar9;
        **(int **)(*param_1 + 0x18) = iVar2;
        *(undefined4 *)(param_1[1] + 0x1c) = 0xc05db229;
      }
      else if (cVar1 == ':' && (*(ushort *)(param_2 + 4) == 0 && *(ushort *)(param_2 + 6) == 0)) {
        *(uint *)(_DAT_c084a940 + 0x684) = uVar8;
        uVar3 = 0;
      }
      else {
        if (cVar1 == '6') {
          if (uVar9 == 0) {
            return -0x16;
          }
          disableIRQinterrupts();
          for (piVar7 = *(int **)(_DAT_c084a940 + 0x6f0); (int *)(_DAT_c084a940 + 0x6f0) != piVar7;
              piVar7 = (int *)*piVar7) {
            if (uVar8 == piVar7[4]) {
              if (piVar7 != (int *)0x0) goto LAB_c05de45a;
              break;
            }
          }
          for (piVar7 = *(int **)(_DAT_c084a940 + 0x6f8); (int *)(_DAT_c084a940 + 0x6f8) != piVar7;
              piVar7 = (int *)*piVar7) {
            if (uVar8 == piVar7[4]) {
              if (piVar7 != (int *)0x0) {
LAB_c05de45a:
                piVar5 = (int *)piVar7[1];
                iVar11 = _DAT_c084a940 + 0x700;
                iVar4 = *piVar7;
                *(int **)(iVar4 + 4) = piVar5;
                *piVar5 = iVar4;
                iVar4 = *(int *)(iVar2 + 0x700);
                *(int **)(iVar4 + 4) = piVar7;
                *piVar7 = iVar4;
                piVar7[1] = iVar11;
                *(int **)(iVar2 + 0x700) = piVar7;
              }
              break;
            }
          }
          piVar7 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x2088020);
          if (piVar7 == (int *)0x0) {
            return -0xc;
          }
          iVar4 = __kmalloc(uVar9,0x2088020);
          piVar7[5] = iVar4;
          if (iVar4 == 0) {
            kfree(piVar7);
            return -0xc;
          }
          piVar7[3] = iVar2;
          piVar7[4] = uVar8;
          piVar7[6] = uVar9;
          iVar4 = *(int *)(iVar2 + 0x6f8);
          *(int **)(iVar4 + 4) = piVar7;
          *piVar7 = iVar4;
          piVar7[1] = iVar2 + 0x6f8;
          *(int **)(iVar2 + 0x6f8) = piVar7;
        }
        else {
          if (cVar1 != '7') {
            if (cVar1 == '8') {
              disableIRQinterrupts();
              piVar7 = *(int **)(_DAT_c084a940 + 0x6f8);
              if ((int *)(_DAT_c084a940 + 0x6f8) == piVar7) {
                return -0x16;
              }
              do {
                if (uVar8 == piVar7[4]) goto LAB_c05de3fc;
                piVar7 = (int *)*piVar7;
              } while ((int *)(_DAT_c084a940 + 0x6f8) != piVar7);
              piVar7 = (int *)0x0;
LAB_c05de3fc:
              if (piVar7 == (int *)0x0) {
                return -0x16;
              }
              if (piVar7[7] != uVar9) {
                return -0x16;
              }
              if (piVar7[6] < (int)(uVar10 + uVar9)) {
                return -0x16;
              }
              *(int **)(param_1[1] + 0x20) = piVar7;
              *(undefined4 *)(param_1[1] + 0x1c) = 0xc05ddd19;
            }
            else {
              if (cVar1 != '9') goto LAB_c05de262;
              disableIRQinterrupts();
              piVar7 = *(int **)(_DAT_c084a940 + 0x6f0);
              if ((int *)(_DAT_c084a940 + 0x6f0) == piVar7) {
                return -0x16;
              }
              do {
                if (uVar8 == piVar7[4]) goto LAB_c05de2e4;
                piVar7 = (int *)*piVar7;
              } while ((int *)(_DAT_c084a940 + 0x6f0) != piVar7);
              piVar7 = (int *)0x0;
LAB_c05de2e4:
              if (piVar7 == (int *)0x0) {
                return -0x16;
              }
              *(int **)(param_1[1] + 0x20) = piVar7;
              *(undefined4 *)(param_1[1] + 0x1c) = 0xc05da525;
            }
            goto LAB_c05de31a;
          }
          disableIRQinterrupts();
          for (piVar7 = *(int **)(_DAT_c084a940 + 0x6f0); piVar7 != (int *)(_DAT_c084a940 + 0x6f0);
              piVar7 = (int *)*piVar7) {
            if (uVar8 == piVar7[4]) {
              if (piVar7 != (int *)0x0) goto LAB_c05de504;
              break;
            }
          }
          piVar7 = *(int **)(_DAT_c084a940 + 0x6f8);
          while( true ) {
            if ((int *)(_DAT_c084a940 + 0x6f8) == piVar7) {
              return -0x16;
            }
            if (uVar8 == piVar7[4]) break;
            piVar7 = (int *)*piVar7;
          }
          if (piVar7 == (int *)0x0) {
            return -0x16;
          }
LAB_c05de504:
          piVar5 = (int *)piVar7[1];
          iVar11 = _DAT_c084a940 + 0x700;
          iVar4 = *piVar7;
          *(int **)(iVar4 + 4) = piVar5;
          *piVar5 = iVar4;
          iVar4 = *(int *)(iVar2 + 0x700);
          *(int **)(iVar4 + 4) = piVar7;
          *piVar7 = iVar4;
          piVar7[1] = iVar11;
          *(int **)(iVar2 + 0x700) = piVar7;
        }
        queue_work_on(1,0,iVar2 + 0x6e0);
        uVar3 = 0;
      }
    }
  }
  else {
    if (cVar6 != -0x40 || cVar1 != '3') goto LAB_c05de262;
    iVar4 = _DAT_c084a940 + 0x79;
    **(undefined2 **)param_1[1] = 2;
    __memzero(iVar4,0x100);
    __memzero(iVar2 + 0x179,0x100);
    __memzero(iVar2 + 0x279,0x100);
    __memzero(iVar2 + 0x379,0x100);
    __memzero(iVar2 + 0x479,0x100);
    __memzero(iVar2 + 0x579,0x100);
    *(undefined4 *)(iVar2 + 0x680) = 0;
    *(undefined4 *)(iVar2 + 0x684) = 0;
    uVar3 = 2;
  }
LAB_c05de31a:
  *(byte *)(param_1[1] + 0x1a) = *(byte *)(param_1[1] + 0x1a) & 0xfd;
  *(uint *)(param_1[1] + 4) = uVar3;
  iVar2 = usb_ep_queue(*(undefined4 *)(*param_1 + 0x18),param_1[1],0x2080020);
  if (-1 < iVar2) {
    return iVar2;
  }
  dev_err(*param_1 + 0x38,"%s setup response queue error\n","acc_ctrlrequest");
  if (iVar2 != -0x5f) {
    return iVar2;
  }
  cVar6 = *param_2;
  cVar1 = param_2[1];
LAB_c05de262:
  dev_printk(&DAT_c0753818,*param_1 + 0x38,
             "unknown class-specific control req %02x.%02x v%04x i%04x l%u\n",cVar6,cVar1,uVar8,
             uVar9,uVar10);
  return -0x5f;
}
