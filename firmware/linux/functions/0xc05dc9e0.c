// 功能：CDC-NCM 通知发送：通知发送计数 +0xbc 为 0 时，按连接标志 +0xc0 填充通知头（含连接状态和速度字段），设置 8 字节通知长度后把通知请求投递到端点；字符串 true/false 用于连接字段。
// 名称：ncm_do_notify
// 地址：0xc05dc9e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ncm_do_notify(int param_1)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *piVar8;
  undefined1 *puVar9;
  int *piVar10;
  int *piVar11;

  if (*(int *)(param_1 + 0xbc) == 0) {
    cVar1 = *(char *)(param_1 + 0xb8);
    piVar10 = *(int **)(param_1 + 0xb4);
    puVar9 = (undefined1 *)*piVar10;
    piVar11 = *(int **)(*(int *)(param_1 + 0x18) + 0x1c);
    if (cVar1 == '\x01') {
      puVar9[1] = 0;
      bVar2 = *(byte *)(param_1 + 0xc0);
      puVar9[6] = 0;
      pcVar7 = "true";
      puVar9[7] = 0;
      *(ushort *)(puVar9 + 2) = (ushort)bVar2;
      piVar10[1] = 8;
      if (*(char *)(param_1 + 0xc0) == '\0') {
        pcVar7 = "false";
      }
      dev_printk(&DAT_c0753818,*piVar11 + 0x38,"notify connect %s\n",pcVar7);
      *(undefined1 *)(param_1 + 0xb8) = 0;
    }
    else if (cVar1 == '\x02') {
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[7] = 0;
      puVar9[1] = 0x2a;
      puVar9[6] = 8;
      piVar10[1] = 0x10;
      iVar5 = *piVar10;
      iVar4 = *(int *)(*piVar11 + 0x24);
      if ((*(uint *)(*piVar11 + 0x28) < 5) || (iVar4 != 5)) {
        uVar6 = 0x19640000;
        if (iVar4 != 3) {
          uVar6 = 0x947000;
        }
      }
      else {
        uVar6 = 0x32c80000;
      }
      *(undefined4 *)(iVar5 + 8) = uVar6;
      *(undefined4 *)(iVar5 + 0xc) = uVar6;
      iVar4 = *piVar11;
      if ((*(uint *)(iVar4 + 0x28) < 5) || (*(int *)(iVar4 + 0x24) != 5)) {
        uVar6 = 0x947000;
        if (*(int *)(iVar4 + 0x24) == 3) {
          uVar6 = 0x19640000;
        }
      }
      else {
        uVar6 = 0x32c80000;
      }
      dev_printk(&DAT_c0753818,iVar4 + 0x38,"notify speed %d\n",uVar6);
      *(undefined1 *)(param_1 + 0xb8) = 1;
    }
    else if (cVar1 == '\0') {
      return;
    }
    *puVar9 = 0xa1;
    piVar8 = (int *)(param_1 + 0xbc);
    HintPreloadData(piVar8);
    *(ushort *)(puVar9 + 4) = (ushort)*(byte *)(param_1 + 0xa0);
    do {
      ExclusiveAccess(piVar8);
      bVar3 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar3);
    *piVar8 = *piVar8 + 1;
    iVar4 = usb_ep_queue(*(undefined4 *)(param_1 + 0xb0),piVar10,0x2080020);
    if (iVar4 < 0) {
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        bVar3 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar3);
      *piVar8 = *piVar8 + -1;
      dev_printk(&DAT_c0753818,*piVar11 + 0x38,"notify --> %d\n",iVar4);
      return;
    }
  }
  return;
}
