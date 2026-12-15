// 功能：解析 CDC 功能描述符集合：按 subtype 填充 cdc_parse 结构的 header/union/call mgmt/acm/ether 等成员指针，跳过垃圾字节并校验描述符长度。
// 名称：cdc_parse_cdc_header
// 地址：0xc05c2390
// 组件：Linux
// 反编译器：Ghidra 12.2

int cdc_parse_cdc_header(undefined4 *param_1,int param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  byte *pbStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  byte *pbStack_34;
  byte *pbStack_30;

  iVar3 = 0;
  __memzero(param_1,0x3c);
  *(undefined1 *)(param_1 + 0xe) = 0;
  if ((int)param_4 < 1) {
    pbStack_40 = (byte *)0x0;
    pbStack_3c = (byte *)0x0;
    pbStack_34 = (byte *)0x0;
    pbStack_30 = (byte *)0x0;
    pbStack_38 = (byte *)0x0;
  }
  else {
    pbStack_40 = (byte *)0x0;
    pbStack_3c = (byte *)0x0;
    pbStack_34 = (byte *)0x0;
    pbStack_30 = (byte *)0x0;
    pbStack_38 = (byte *)0x0;
    do {
      while( true ) {
        uVar2 = (uint)*param_3;
        if (uVar2 == 0) {
          param_4 = param_4 - 1;
          dev_err(param_2 + 0x20,"skipping garbage byte\n");
          param_3 = param_3 + 1;
          goto joined_r0xc05c247a;
        }
        bVar4 = param_4 == uVar2;
        if (param_4 >= uVar2) {
          bVar4 = uVar2 == 2;
        }
        if ((param_4 < uVar2 || uVar2 < 2) || bVar4) {
          dev_err(param_2 + 0x20,"invalid descriptor buffer length\n");
          goto LAB_c05c2436;
        }
        if (param_3[1] != 0x24) {
          dev_err(param_2 + 0x20,"skipping garbage\n");
          goto joined_r0xc05c250e;
        }
        bVar1 = param_3[2];
        if (bVar1 < 0x1d) break;
        if (bVar1 == 0xab) {
          *(undefined1 *)(param_1 + 0xe) = 1;
          goto LAB_c05c2428;
        }
joined_r0xc05c2490:
        param_4 = param_4 - uVar2;
        param_3 = param_3 + uVar2;
joined_r0xc05c258a:
        if ((int)param_4 < 1) goto LAB_c05c2436;
      }
      switch(bVar1) {
      case 0:
        if (uVar2 == 5) {
          if (pbStack_34 != (byte *)0x0) {
            return -0x16;
          }
          pbStack_34 = param_3;
          break;
        }
        goto switchD_c05c2400_caseD_3;
      case 1:
        if (uVar2 < 5) {
joined_r0xc05c250e:
          param_4 = param_4 - uVar2;
          param_3 = param_3 + uVar2;
          goto joined_r0xc05c247a;
        }
        param_1[2] = param_3;
        break;
      case 2:
        if (uVar2 == 3) {
          param_4 = param_4 - 3;
          param_3 = param_3 + 3;
          goto joined_r0xc05c258a;
        }
        param_1[3] = param_3;
        break;
      default:
        goto switchD_c05c2400_caseD_3;
      case 6:
        if (4 < uVar2) {
          if (pbStack_38 != (byte *)0x0) {
            param_4 = param_4 - uVar2;
            dev_err(param_2 + 0x20,"More than one union descriptor, skipping ...\n");
            param_3 = param_3 + uVar2;
            goto joined_r0xc05c258a;
          }
          pbStack_38 = param_3;
          break;
        }
        goto switchD_c05c2400_caseD_3;
      case 7:
        if (uVar2 < 6) {
joined_r0xc05c247a:
          param_4 = param_4 - uVar2;
          param_3 = param_3 + uVar2;
          goto joined_r0xc05c247a;
        }
        param_1[4] = param_3;
        break;
      case 0xf:
        if (uVar2 == 0xd) {
          if (pbStack_30 != (byte *)0x0) {
            return -0x16;
          }
          pbStack_30 = param_3;
          break;
        }
        goto switchD_c05c2400_caseD_3;
      case 0x12:
        if (0x14 < uVar2) {
          if (pbStack_3c != (byte *)0x0) {
            return -0x16;
          }
          pbStack_3c = param_3;
          break;
        }
        goto switchD_c05c2400_caseD_3;
      case 0x13:
        if (uVar2 != 3) {
          if (pbStack_40 != (byte *)0x0) {
            return -0x16;
          }
          pbStack_40 = param_3;
          break;
        }
        goto switchD_c05c2400_caseD_3;
      case 0x14:
        if (uVar2 < 7) goto joined_r0xc05c247a;
        param_1[7] = param_3;
        break;
      case 0x1a:
        if (uVar2 < 6) goto joined_r0xc05c250e;
        param_1[0xb] = param_3;
        break;
      case 0x1b:
        if (uVar2 < 0xc) goto joined_r0xc05c2490;
        param_1[0xc] = param_3;
        break;
      case 0x1c:
        if (7 < uVar2) {
          param_1[0xd] = param_3;
        }
      }
LAB_c05c2428:
      iVar3 = iVar3 + 1;
switchD_c05c2400_caseD_3:
      param_4 = param_4 - uVar2;
      param_3 = param_3 + uVar2;
joined_r0xc05c247a:
    } while (0 < (int)param_4);
  }
LAB_c05c2436:
  *param_1 = pbStack_38;
  param_1[1] = pbStack_34;
  param_1[9] = pbStack_40;
  param_1[8] = pbStack_3c;
  param_1[6] = pbStack_30;
  return iVar3;
}
