// 功能：按连接速度为函数端点选择描述符副本并配置 usb_ep：拷贝描述符、设置 maxpacket 与 burst 等，ep0 不允许 maxburst 非零。
// 名称：config_ep_by_speed
// 地址：0xc05ced24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 config_ep_by_speed(int param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  if (param_1 == 0 || (param_2 == 0 || param_3 == 0)) {
    return 0xfffffffb;
  }
  iVar4 = *(int *)(param_1 + 0x24);
  if (iVar4 == 5) {
    uVar6 = *(uint *)(param_1 + 0x28);
LAB_c05cedf2:
    if (4 < uVar6) {
      piVar3 = *(int **)(param_2 + 0x10);
      bVar2 = true;
      goto LAB_c05ced50;
    }
  }
  else {
    if (iVar4 == 6) {
      uVar6 = *(uint *)(param_1 + 0x28);
      if (5 < uVar6) {
        piVar3 = *(int **)(param_2 + 0x14);
        bVar2 = true;
        goto LAB_c05ced50;
      }
      goto LAB_c05cedf2;
    }
    if (iVar4 != 3) {
      piVar3 = *(int **)(param_2 + 8);
      bVar2 = false;
      goto LAB_c05ced50;
    }
  }
  piVar3 = *(int **)(param_2 + 0xc);
  bVar2 = false;
LAB_c05ced50:
  iVar4 = *piVar3;
  while( true ) {
    if (iVar4 == 0) {
      return 0xfffffffb;
    }
    if (*(char *)(iVar4 + 1) == '\x05') break;
    piVar3 = piVar3 + 1;
    iVar4 = *piVar3;
  }
  if (piVar3 == (int *)0x0) {
    return 0xfffffffb;
  }
  do {
    iVar4 = *piVar3;
    if (*(char *)(iVar4 + 2) == *(char *)(param_3 + 0x21)) {
      uVar1 = *(ushort *)(iVar4 + 4);
      *(int *)(param_3 + 0x24) = iVar4;
      *(byte *)(param_3 + 0x20) = *(byte *)(param_3 + 0x20) & 0x80 | 1;
      *(ushort *)(param_3 + 0x1a) = uVar1 & 0x7ff;
      *(undefined4 *)(param_3 + 0x28) = 0;
      if ((*(int *)(param_1 + 0x24) == 3) && ((int)((uint)*(byte *)(iVar4 + 3) << 0x1f) < 0)) {
        *(byte *)(param_3 + 0x20) =
             *(byte *)(param_3 + 0x20) & 0xfc |
             (char)((*(ushort *)(iVar4 + 4) & 0x1fff) >> 0xb) + 1U & 3;
      }
      if (bVar2) {
        iVar5 = piVar3[1];
        if (iVar5 == 0) {
          return 0xfffffffb;
        }
        if (*(char *)(iVar5 + 1) != '0') {
          return 0xfffffffb;
        }
        *(int *)(param_3 + 0x28) = iVar5;
        if (4 < *(uint *)(param_1 + 0x24)) {
          uVar6 = *(byte *)(iVar4 + 3) & 3;
          if (uVar6 == 1) {
            *(byte *)(param_3 + 0x20) =
                 *(byte *)(param_3 + 0x20) & 0xfc | (*(byte *)(iVar5 + 3) & 3) + 1 & 3;
          }
          else if (1 < uVar6 - 2) {
            if (*(char *)(iVar5 + 2) != '\0') {
              dev_err(**(int **)(param_1 + 0x84) + 0x38,"ep0 bMaxBurst must be 0\n",iVar5,
                      *(int **)(param_1 + 0x84),param_4);
            }
            *(byte *)(param_3 + 0x20) = *(byte *)(param_3 + 0x20) & 0x83 | 4;
            return 0;
          }
          *(byte *)(param_3 + 0x20) =
               *(byte *)(param_3 + 0x20) & 0x83 | (*(char *)(iVar5 + 2) + 1U & 0x1f) << 2;
          return 0;
        }
      }
      return 0;
    }
    iVar4 = piVar3[1];
    piVar3 = piVar3 + 1;
    while( true ) {
      if (iVar4 == 0) {
        return 0xfffffffb;
      }
      if (*(char *)(iVar4 + 1) == '\x05') break;
      piVar3 = piVar3 + 1;
      iVar4 = *piVar3;
    }
  } while (piVar3 != (int *)0x0);
  return 0xfffffffb;
}
