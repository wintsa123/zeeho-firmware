// 功能：提交 gserial 发送请求：循环从 TX 环形缓冲取数据拷入 usb_request 并 usb_ep_queue 到 IN 端点，发送队列满或缓冲为空时停止，必要时 tty_wakeup 通知上层。
// 名称：gs_start_tx
// 地址：0xc05daec4
// 组件：Linux
// 反编译器：Ghidra 12.2

int gs_start_tx(int param_1)

{
  bool bVar1;
  uint extraout_r1;
  uint __n;
  int extraout_r1_00;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined1 *puVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;

  if (*(int *)(param_1 + 0xa8) == 0) {
LAB_c05daf4c:
    iVar8 = 0;
  }
  else {
    iVar7 = *(int *)(*(int *)(param_1 + 0xa8) + 0x70);
    bVar1 = false;
    do {
      if (((*(char *)(param_1 + 0x108) != '\0') || (param_1 + 0xe0 == *(int *)(param_1 + 0xe0))) ||
         (0xf < *(int *)(param_1 + 0xe8))) {
LAB_c05daf34:
        if (!bVar1) goto LAB_c05daf4c;
        break;
      }
      iVar8 = *(int *)(param_1 + 0xf0);
      pvVar6 = *(void **)(param_1 + 0xf8);
      __aeabi_uidivmod((*(int *)(param_1 + 0xfc) + iVar8) - (int)pvVar6,iVar8);
      uVar3 = (uint)*(ushort *)(iVar7 + 0x1a);
      if (extraout_r1 <= uVar3) {
        uVar3 = extraout_r1;
      }
      if (uVar3 == 0) {
LAB_c05daf26:
        __wake_up(param_1 + 0x100,1,1,0);
        goto LAB_c05daf34;
      }
      __n = extraout_r1;
      if (uVar3 <= extraout_r1) {
        __n = uVar3;
      }
      if (__n == 0) goto LAB_c05daf26;
      piVar2 = *(int **)(param_1 + 0xe0);
      uVar3 = (iVar8 + *(int *)(param_1 + 0xf4)) - (int)pvVar6;
      if (uVar3 < __n) {
        pvVar6 = mmiocpy((void *)piVar2[-9],pvVar6,uVar3);
        mmiocpy((void *)((int)pvVar6 + uVar3),*(void **)(param_1 + 0xf4),__n - uVar3);
        *(uint *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf4) + (__n - uVar3);
      }
      else {
        mmiocpy((void *)piVar2[-9],pvVar6,__n);
        if (__n < uVar3) {
          iVar8 = *(int *)(param_1 + 0xf8) + __n;
        }
        else {
          iVar8 = *(int *)(param_1 + 0xf4);
        }
        *(int *)(param_1 + 0xf8) = iVar8;
      }
      bVar1 = true;
      iVar8 = *piVar2;
      piVar4 = (int *)piVar2[1];
      piVar2[-8] = __n;
      *(int **)(iVar8 + 4) = piVar4;
      *piVar4 = iVar8;
      piVar2[1] = 0x200;
      *piVar2 = 0x100;
      __aeabi_uidivmod((*(int *)(param_1 + 0xfc) + *(int *)(param_1 + 0xf0)) -
                       *(int *)(param_1 + 0xf8));
      *(byte *)((int)piVar2 + -10) =
           *(byte *)((int)piVar2 + -10) & 0xfd | (extraout_r1_00 == 0) << 1;
      puVar5 = (undefined1 *)piVar2[-9];
      uVar3 = (uint)(byte)puVar5[2];
      printk(&DAT_c0777f14,*(undefined1 *)(param_1 + 0xad),__n,*puVar5,puVar5[1],uVar3);
      *(undefined1 *)(param_1 + 0x108) = 1;
      iVar8 = usb_ep_queue(iVar7,piVar2 + -9,0x2080020);
      *(undefined1 *)(param_1 + 0x108) = 0;
      if (iVar8 != 0) {
        printk(&DAT_c0777db4,"gs_start_tx","queue",*(undefined4 *)(iVar7 + 4),iVar8,uVar3);
        iVar7 = *(int *)(param_1 + 0xe0);
        *(int **)(iVar7 + 4) = piVar2;
        *piVar2 = iVar7;
        piVar2[1] = param_1 + 0xe0;
        *(int **)(param_1 + 0xe0) = piVar2;
        goto LAB_c05daf3c;
      }
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    } while (*(int *)(param_1 + 0xa8) != 0);
    iVar8 = 0;
LAB_c05daf3c:
    if (*(int *)(param_1 + 0x4c) != 0) {
      tty_wakeup();
      return iVar8;
    }
  }
  return iVar8;
}
