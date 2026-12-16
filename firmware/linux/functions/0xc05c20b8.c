// 功能：usb_sg_request 的 URB 完成回调：累计各 URB 状态与实际长度，首个出错时取消其余未完成 URB 并记录 dev_err，全部完成后 complete 唤醒等待者。
// 名称：sg_complete
// 地址：0xc05c20b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_complete(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *extraout_r1;
  char *extraout_r1_00;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;

  piVar4 = *(int **)(param_1 + 0x74);
  iVar5 = *(int *)(param_1 + 0x38);
  iVar3 = *piVar4;
  pcVar6 = (char *)0x0;
  if (iVar3 == 0) {
LAB_c05c2134:
    if (iVar5 != 0 && iVar5 != -0x68) {
      *piVar4 = iVar5;
      iVar3 = piVar4[4];
      if (0 < iVar3) {
        bVar1 = false;
        iVar5 = 0;
        do {
          while( true ) {
            iVar2 = *(int *)(piVar4[5] + iVar5 * 4);
            if (iVar2 != 0) break;
LAB_c05c216c:
            iVar5 = iVar5 + 1;
            if (iVar3 <= iVar5) goto LAB_c05c21b6;
          }
          if (!bVar1) {
            bVar1 = iVar2 == param_1;
            goto LAB_c05c216c;
          }
          usb_block_urb(iVar2,pcVar6);
          uVar7 = usb_unlink_urb(*(undefined4 *)(piVar4[5] + iVar5 * 4));
          pcVar6 = (char *)((ulonglong)uVar7 >> 0x20);
          iVar3 = (int)uVar7;
          if (iVar3 != -0x73) {
            pcVar6 = "%s, unlink --> %d\n";
            if ((0x1b < iVar3 + 0x2bU) ||
               (-1 < (int)((0x9000001U >> (iVar3 + 0x2bU & 0xff)) << 0x1f))) {
              dev_err(piVar4[2] + 0x70,"%s, unlink --> %d\n","sg_complete",iVar3);
              pcVar6 = extraout_r1_00;
            }
          }
          iVar3 = piVar4[4];
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
LAB_c05c21b6:
      iVar2 = *(int *)(param_1 + 0x58);
      goto LAB_c05c211e;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x58);
    if ((iVar3 == -0x68 && iVar5 == -0x68) || (iVar2 == 0)) goto LAB_c05c211e;
    pcVar6 = "in";
    if ((*(uint *)(param_1 + 0x3c) & 0x200) == 0) {
      pcVar6 = "out";
    }
    dev_err(**(undefined4 **)(piVar4[2] + 0x34),"dev %s ep%d%s scatterlist error %d/%d\n",
            piVar4[2] + 4,*(byte *)(*(int *)(param_1 + 0x2c) + 2) & 0xf,pcVar6,iVar5,iVar3);
    pcVar6 = extraout_r1;
    if (*piVar4 == 0) goto LAB_c05c2134;
  }
  iVar2 = *(int *)(param_1 + 0x58);
LAB_c05c211e:
  iVar3 = piVar4[6];
  piVar4[6] = iVar3 + -1;
  piVar4[1] = piVar4[1] + iVar2;
  if (iVar3 + -1 == 0) {
    complete(piVar4 + 7);
    return;
  }
  return;
}
