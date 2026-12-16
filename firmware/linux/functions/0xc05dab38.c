// 功能：将 USB 接收数据推入 tty 层：遍历已完成的读请求，用 tty_insert_flip_string_fixed_flag 拷贝数据并 tty_flip_buffer_push 唤醒线路规程，随后重新提交接收并处理流控/错误。
// 名称：gs_rx_push
// 地址：0xc05dab38
// 组件：Linux
// 反编译器：Ghidra 12.2

void gs_rx_push(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte in_Q;

  iVar11 = param_1 + 0xc0;
  disableIRQinterrupts();
  iVar9 = *(int *)(param_1 + 0x4c);
  if (iVar11 == *(int *)(param_1 + 0xc0)) {
    if ((iVar9 != 0 && iVar11 != *(int *)(param_1 + 0xc0)) && (-1 < *(int *)(iVar9 + 0x114) << 0x1f)
       ) {
      printk(&DAT_c0777e20,*(undefined1 *)(param_1 + 0xad));
    }
  }
  else {
    bVar2 = false;
    bVar1 = false;
    do {
      piVar8 = *(int **)(param_1 + 0xc0);
      if (iVar9 == 0) {
        if (piVar8[2] == -0x6c) {
LAB_c05dacde:
          printk(&DAT_c0777dc8,*(undefined1 *)(param_1 + 0xad));
          bVar1 = true;
          goto LAB_c05dab90;
        }
        if (piVar8[2] != 0) {
LAB_c05dac0c:
          printk(&DAT_c0777de0,*(undefined1 *)(param_1 + 0xad));
          goto LAB_c05dab90;
        }
      }
      else {
        if (*(int *)(iVar9 + 0x114) << 0x1f < 0) break;
        if (piVar8[2] == -0x6c) goto LAB_c05dacde;
        if (piVar8[2] != 0) goto LAB_c05dac0c;
LAB_c05dab90:
        iVar10 = piVar8[3];
        if (iVar10 != 0 && iVar9 != 0) {
          iVar5 = *(int *)(param_1 + 200);
          if (iVar5 == 0) {
            iVar3 = tty_insert_flip_string_fixed_flag(param_1,piVar8[-9],0,iVar10);
            iVar5 = 0;
            if (iVar3 != 0) goto LAB_c05dac26;
          }
          else {
            iVar10 = iVar10 - iVar5;
            iVar3 = tty_insert_flip_string_fixed_flag(param_1,piVar8[-9] + iVar5,0,iVar10);
            if (iVar3 != 0) {
LAB_c05dac26:
              bVar2 = true;
            }
            iVar5 = iVar3;
            if (iVar3 == iVar10) {
              *(undefined4 *)(param_1 + 200) = 0;
              goto LAB_c05dabcc;
            }
          }
          *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + iVar5;
          printk(&DAT_c0777e04,*(undefined1 *)(param_1 + 0xad),iVar3,piVar8[3]);
          break;
        }
      }
LAB_c05dabcc:
      piVar6 = (int *)piVar8[1];
      iVar10 = *piVar8;
      *(int **)(iVar10 + 4) = piVar6;
      *piVar6 = iVar10;
      iVar10 = *(int *)(param_1 + 0xb0);
      *(int **)(iVar10 + 4) = piVar8;
      *piVar8 = iVar10;
      piVar8[1] = param_1 + 0xb0;
      *(int **)(param_1 + 0xb0) = piVar8;
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
    } while (iVar11 != *(int *)(param_1 + 0xc0));
    if (bVar2) {
      tty_flip_buffer_push(param_1);
    }
    if ((iVar11 != *(int *)(param_1 + 0xc0) && iVar9 != 0) && (-1 < *(int *)(iVar9 + 0x114) << 0x1f)
       ) {
      if (bVar2) {
        disableIRQinterrupts();
        uVar7 = *(uint *)(param_1 + 0xd0);
        uVar4 = uVar7 | 1;
        *(uint *)(param_1 + 0xd0) = uVar4;
        if (-1 < (int)(uVar7 << 0x1f)) {
          __tasklet_schedule(param_1 + 0xcc,uVar4,(uint)(in_Q | 4) << 0x1b);
        }
      }
      else {
        printk(&DAT_c0777e20,*(undefined1 *)(param_1 + 0xad));
      }
    }
    if (bVar1) goto LAB_c05dac6a;
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    gs_start_rx(param_1);
    enableIRQinterrupts();
    return;
  }
LAB_c05dac6a:
  enableIRQinterrupts();
  return;
}
