// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80041364
// 地址：0x80041364
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80041384) overlaps instruction at (ram,0x80041382)
    */

void FUN_80041364(undefined1 param_1,char param_2)

{
  byte bVar1;
  undefined *puVar2;
  code *pcVar3;
  byte *pbVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  if (param_2 == '\0') {
    pcVar3 = DAT_802001a8;
    switch(param_1) {
    case 0:
      uVar6 = 1;
      pcVar3 = DAT_802001ac;
      uVar7 = uRam80201428;
      break;
    case 1:
      uVar6 = 4;
      uVar7 = 0xf;
      break;
    case 2:
      uVar6 = 4;
      uVar7 = 0xf0;
      break;
    case 3:
      uVar6 = 4;
      uVar7 = 0xf00;
      break;
    case 4:
      uVar6 = 4;
      uVar7 = 0xf000;
      break;
    default:
      puVar2 = &DAT_80200000;
      goto code_r0x80041450;
    }
    puVar2 = (undefined *)(*pcVar3)(uVar6,uVar7);
code_r0x80041450:
    pbVar4 = *(byte **)(puVar2 + 0x142c);
    bVar1 = 0xf8;
    bVar5 = *pbVar4;
    goto LAB_80041458;
  }
  switch(param_1) {
  case 0:
    uVar6 = 1;
    uVar7 = uRam80201428;
    break;
  case 1:
    uVar6 = 4;
    uVar7 = 0xf;
    break;
  case 2:
    uVar6 = 4;
    uVar7 = 0xf0;
    break;
  case 3:
    uVar6 = 4;
    uVar7 = 0xf00;
    break;
  case 4:
    uVar6 = 4;
    uVar7 = 0xf000;
    break;
  default:
    puVar2 = &DAT_80200000;
    goto code_r0x800413d8;
  }
  puVar2 = (undefined *)(*DAT_802001a8)(uVar6,uVar7);
code_r0x800413d8:
  pbVar4 = *(byte **)(puVar2 + 0x142c);
  bVar5 = 0xff;
  bVar1 = *pbVar4 | 7;
LAB_80041458:
  *pbVar4 = bVar1 & bVar5;
                    /* WARNING: Treating indirect jump as return */
  return;
}
