// 功能：为故障快照查询定位匹配记录，按数据项固定长度或回调返回值累计所需空间，每项另计两字节。容量不足返回 6，未证实所有数据均实际写出。
// 名称：FUN_08013e68
// 地址：0x8013e68
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1
FUN_08013e68(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,ushort *param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  ushort uVar5;
  byte *pbVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  ushort local_1e;
  int *local_1c;

  FUN_0803d674();
  if (DAT_20000738 == '\x02') {
    if (param_3 < 2) {
      iVar2 = FUN_08013140(param_1,&local_1c);
      if (iVar2 == 0) {
        uVar7 = 1;
      }
      else {
        iVar2 = *local_1c;
        uVar7 = 2;
        if (*(byte *)(*(int *)(iVar2 + 4) + 1) == param_2) {
          iVar9 = *(int *)(iVar2 + 0xc);
          if (iVar9 == 0) {
            uVar7 = 4;
          }
          else {
            iVar3 = *(int *)(iVar2 + 0x20);
            if (iVar3 == 0) {
              uVar7 = 4;
            }
            else if (*(char *)(iVar2 + 3) == '\0') {
              uVar7 = 4;
            }
            else {
              pbVar6 = (byte *)(iVar3 + -1);
              pbVar4 = (byte *)(iVar3 + (uint)(byte)(*(char *)(iVar2 + 3) - 1));
              do {
                pbVar6 = pbVar6 + 1;
                if (*pbVar6 == param_3) {
                  if (pbVar4 != pbVar6) goto LAB_08013ee8;
                  bVar1 = true;
                  goto LAB_08013ede;
                }
              } while (pbVar4 != pbVar6);
              iVar9 = 0;
              bVar1 = false;
LAB_08013ede:
              if (bVar1) {
LAB_08013ee8:
                local_1e = 0;
                if ((iVar9 != 0) &&
                   (iVar2 = **(int **)(iVar9 + 4), *(char *)(iVar2 + 0x18) != '\x01')) {
                  uVar5 = 0;
                  uVar8 = 0;
                  do {
                    if (*(code **)(iVar2 + 8) == (code *)0x0) {
                      local_1e = (ushort)*(byte *)(iVar2 + 0x11);
                    }
                    else {
                      iVar2 = (**(code **)(iVar2 + 8))(&local_1e);
                      if (iVar2 != 0) break;
                    }
                    uVar5 = local_1e + 2 + uVar5;
                    uVar8 = uVar8 + 1 & 0xffff;
                    iVar2 = *(int *)(*(int *)(iVar9 + 4) + uVar8 * 4);
                  } while (*(char *)(iVar2 + 0x18) != '\x01');
                  // 这里先累计数据项所需长度，容量检查通过不等于已经写入快照。
                  if (*param_5 < uVar5) {
                    uVar7 = 6;
                    goto LAB_08013e82;
                  }
                }
                if ((param_2 == 1) || (param_2 == 4)) {
                  uVar7 = 0;
                  *param_5 = 0;
                }
              }
              else {
                uVar7 = 4;
              }
            }
          }
        }
      }
    }
    else {
      uVar7 = 4;
    }
  }
  else {
    uVar7 = 7;
  }
LAB_08013e82:
  FUN_0803d6b8();
  return uVar7;
}
