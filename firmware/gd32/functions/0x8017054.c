// 功能：检查诊断请求长度和字段，短于 4 字节时选择错误 0x13，其他分支共用 0x8015578 反馈。
// 名称：FUN_08017054
// 地址：0x8017054
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08017054(int *param_1,int *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short sVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  byte *pbVar9;
  char local_23;
  short local_22 [3];

  if (*(ushort *)(param_1 + 1) < 4) {
    cVar5 = '\x13';
  }
  else {
    iVar8 = *param_1;
    cVar4 = *(char *)(iVar8 + 1);
    if ((byte)(cVar4 - 1U) < 3) {
      uVar1 = *(undefined1 *)(iVar8 + 2);
      uVar2 = *(undefined1 *)(iVar8 + 3);
      sVar3 = *(short *)(*(int *)(*_DAT_20000874 + 0x1c) + 2);
      iVar8 = *(int *)(*_DAT_20000874 + 0x1c);
      while (sVar3 != CONCAT11(uVar1,uVar2)) {
        if (*(char *)(iVar8 + 0x14) != '\0') {
          cVar5 = '1';
          goto LAB_08017180;
        }
        sVar3 = *(short *)(iVar8 + 0x1a);
        iVar8 = iVar8 + 0x18;
      }
      cVar5 = '1';
      if (*(char *)(iVar8 + 0x14) == '\0') {
        iVar6 = FUN_080164e8(*(undefined4 *)**(undefined4 **)(iVar8 + 4));
        if (iVar6 == 0) {
          cVar5 = '\x7f';
        }
        else {
          iVar6 = FUN_0801652c(*(undefined4 *)(**(int **)(iVar8 + 4) + 4));
          if (iVar6 == 0) {
            cVar5 = '3';
          }
          else {
            if (cVar4 == '\x02') {
              local_23 = '\0';
              if ((*(code **)(iVar8 + 0xc) == (code *)0x0) ||
                 (pbVar9 = *(byte **)(*(int *)(iVar8 + 4) + 8), pbVar9 == (byte *)0x0)) {
                local_23 = '1';
              }
              else if (((ushort)(*pbVar9 + 3) < *(ushort *)(param_1 + 1)) &&
                      ((ushort)(pbVar9[1] + 3) < *(ushort *)(param_2 + 1))) {
                local_22[0] = *(ushort *)(param_1 + 1) - 4;
                iVar6 = (**(code **)(iVar8 + 0xc))(*param_1 + 4,0,*param_2 + 4,local_22,&local_23,0)
                ;
                *(ushort *)(param_2 + 1) = local_22[0] + 4U;
                if (iVar6 == 0) {
                  if ((local_23 == '\0') &&
                     (uVar7 = *(byte *)(*(int *)(*(int *)(iVar8 + 4) + 8) + 1) + 4,
                     uVar7 < (ushort)(local_22[0] + 4U))) {
                    *(ushort *)(param_2 + 1) = uVar7;
                  }
                }
                else if (local_23 == '\0') {
                  local_23 = '\"';
                }
              }
              else {
                local_23 = '\x13';
              }
            }
            else if (cVar4 == '\x03') {
              local_23 = '\0';
              if ((*(code **)(iVar8 + 0x10) == (code *)0x0) ||
                 (pbVar9 = *(byte **)(*(int *)(iVar8 + 4) + 0xc), pbVar9 == (byte *)0x0)) {
                local_23 = '1';
              }
              else if ((ushort)(*pbVar9 + 3) < *(ushort *)(param_2 + 1)) {
                local_22[0] = 0;
                iVar6 = (**(code **)(iVar8 + 0x10))(0,*param_2 + 4,local_22,&local_23,0);
                *(ushort *)(param_2 + 1) = local_22[0] + 4U;
                if (iVar6 == 0) {
                  if ((local_23 == '\0') &&
                     (uVar7 = **(byte **)(*(int *)(iVar8 + 4) + 0xc) + 4,
                     uVar7 < (ushort)(local_22[0] + 4U))) {
                    *(ushort *)(param_2 + 1) = uVar7;
                  }
                }
                else if (local_23 == '\0') {
                  local_23 = '\"';
                }
              }
              else {
                local_23 = '\x13';
              }
            }
            else {
              if (cVar4 != '\x01') {
                cVar5 = '\x12';
                goto LAB_08017180;
              }
              local_23 = '\0';
              if ((*(code **)(iVar8 + 8) == (code *)0x0) ||
                 (pbVar9 = *(byte **)(*(int *)(iVar8 + 4) + 4), pbVar9 == (byte *)0x0)) {
                local_23 = '1';
              }
              else if (((ushort)(*pbVar9 + 3) < *(ushort *)(param_1 + 1)) &&
                      ((ushort)(pbVar9[1] + 3) < *(ushort *)(param_2 + 1))) {
                local_22[0] = *(ushort *)(param_1 + 1) - 4;
                iVar6 = (**(code **)(iVar8 + 8))(*param_1 + 4,0,*param_2 + 4,local_22,&local_23,0);
                *(ushort *)(param_2 + 1) = local_22[0] + 4U;
                if (iVar6 == 0) {
                  if ((local_23 == '\0') &&
                     (uVar7 = *(byte *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 1) + 4,
                     uVar7 < (ushort)(local_22[0] + 4U))) {
                    *(ushort *)(param_2 + 1) = uVar7;
                  }
                }
                else if (local_23 == '\0') {
                  local_23 = '\"';
                }
              }
              else {
                local_23 = '\x13';
              }
            }
            cVar5 = local_23;
            if (local_23 == '\0') {
              *(char *)(*param_2 + 1) = cVar4;
              *(undefined1 *)(*param_2 + 2) = uVar1;
              *(undefined1 *)(*param_2 + 3) = uVar2;
            }
          }
        }
      }
    }
    else {
      cVar5 = '\x12';
    }
  }
LAB_08017180:
  FUN_08015578(cVar5);
  return;
}
