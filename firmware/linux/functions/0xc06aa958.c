// 功能：解析 NDISC 报文中的 TLV 选项（链路层地址、前缀、MTU、重定向头等），校验长度并标记解析错误。
// 名称：ndisc_parse_options.part.0
// 地址：0xc06aa958
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * ndisc_parse_options_part_0(int param_1,byte *param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;

  __memzero(param_4,0x20);
  if (param_3 == 0) {
    return param_4;
  }
  if ((param_3 != 1) && (iVar5 = (uint)param_2[1] * 8, param_2[1] != 0 && iVar5 <= param_3)) {
    do {
      if ((*(int *)(param_1 + 0x138) == 0) ||
         ((pcVar4 = *(code **)(*(int *)(param_1 + 0x138) + 4), pcVar4 == (code *)0x0 ||
          (iVar2 = (*pcVar4)(param_1,param_2,param_4), iVar2 == 0)))) {
        bVar1 = *param_2;
        uVar3 = (uint)bVar1;
        if (uVar3 == 3) {
          *param_4 = param_2;
          if (param_4[*param_2] == 0) {
            param_4[*param_2] = param_2;
          }
        }
        else if (uVar3 < 4) {
          if (uVar3 - 1 < 2) goto LAB_c06aaa08;
LAB_c06aa9aa:
          if (((*(undefined4 **)(param_1 + 0x138) != (undefined4 *)0x0) &&
              (pcVar4 = (code *)**(undefined4 **)(param_1 + 0x138), pcVar4 != (code *)0x0)) &&
             (iVar2 = (*pcVar4)(), iVar2 != 0)) goto LAB_c06aa9ec;
        }
        else if (uVar3 - 4 < 2) {
LAB_c06aaa08:
          if (param_4[(short)(ushort)bVar1] == 0) {
            param_4[(short)(ushort)bVar1] = param_2;
          }
        }
        else {
          if (uVar3 != 0x1f && uVar3 != 0x19) goto LAB_c06aa9aa;
LAB_c06aa9ec:
          param_4[7] = param_2;
          if (param_4[6] == 0) {
            param_4[6] = param_2;
          }
        }
      }
      param_3 = param_3 - iVar5;
      if (param_3 == 0) {
        return param_4;
      }
      param_2 = param_2 + iVar5;
    } while ((param_3 != 1) && (iVar5 = (uint)param_2[1] * 8, iVar5 <= param_3 && param_2[1] != 0));
  }
  return (undefined4 *)0x0;
}
