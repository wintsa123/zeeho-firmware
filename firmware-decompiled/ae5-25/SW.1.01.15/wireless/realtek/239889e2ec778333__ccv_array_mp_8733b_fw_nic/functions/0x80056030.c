// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80056030
// 地址：0x80056030
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800561ba) overlaps instruction at (ram,0x800561b8)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80056030(undefined1 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 unaff_retaddr;
  byte abStack_20 [16];
  byte local_10;
  byte local_f;
  byte local_e;
  byte local_d;
  byte local_c;
  undefined1 local_b;

  pbVar4 = abStack_20;
  pbVar3 = abStack_20;
  local_10 = param_1[1];
  local_f = param_1[2];
  local_e = param_1[3];
  local_d = param_1[4];
  local_c = param_1[5];
  local_b = param_1[6];
  pbVar1 = (byte *)0xff;
  pbVar2 = (byte *)0x2a;
  switch(*param_1) {
  case 0:
    pbVar3 = (byte *)0x29;
    pbVar4 = (undefined1 *)0x2;
    break;
  case 1:
    pbVar3 = (byte *)0x2a;
    goto code_r0x8005607c;
  case 2:
    pbVar1 = (byte *)0x31;
  default:
switchD_80056066_default:
    pbVar3 = pbVar1;
    pbVar4 = (undefined1 *)0x1;
    break;
  case 3:
    pbVar1 = (byte *)0x32;
    goto switchD_80056066_default;
  case 4:
    pbVar3 = (byte *)0x33;
code_r0x8005607c:
    pbVar4 = (undefined1 *)0x6;
    break;
  case 5:
    pbVar3 = &local_10;
    break;
  case 6:
    pbVar4 = abStack_20;
    DAT_8020709a = local_10;
    DAT_8020709b = local_f;
    DAT_8020709c = local_e;
    DAT_8020709d = local_d;
    DAT_8020709e = local_c;
    break;
  case 7:
    pbVar3 = (byte *)((uint)local_e << 8);
    _DAT_802070a0 = (uint)local_c << 0x18 | (uint)local_d << 0x10 | (uint)local_f | (uint)pbVar3;
    pbVar4 = abStack_20;
    DAT_802070a9 = local_10;
    break;
  case 8:
    pbVar3 = pbVar2;
    pbVar4 = abStack_20;
    break;
  case 9:
    DAT_802070b4 = local_10 << 1 | 1;
    pbVar4 = (byte *)(uint)(local_10 & 0x7f);
    if (pbVar4 < 0x1e) {
      DAT_802070b4 = 0x3d;
    }
    pbVar3 = (byte *)(uint)(DAT_802070b4 >> 1);
    if ((byte *)0x50 < (byte *)(uint)(DAT_802070b4 >> 1)) {
      pbVar3 = (byte *)(DAT_802070b4 & 1 | 0xffffffa0);
      DAT_802070b4 = (byte)pbVar3;
    }
    break;
  case 10:
    pbVar3 = pbVar2;
    pbVar4 = abStack_20;
    DAT_802070b3 = local_10;
    break;
  case 0xb:
    DAT_802070b5 = local_10 >> 6 | local_10 << 2;
    pbVar3 = pbVar2;
    pbVar4 = abStack_20;
    break;
  case 0xc:
    pbVar4 = (byte *)(uint)DAT_802070b7;
    DAT_802070b7 = DAT_802070b7 & 0xfe | (byte)(byte *)(local_10 & 1);
    pbVar3 = (byte *)(local_10 & 1);
    break;
  case 0xd:
    _DAT_802070bc =
         (uint)local_c << 0x18 | (uint)local_d << 0x10 | (uint)local_f | (uint)local_e << 8;
    pbVar3 = abStack_20;
    pbVar4 = abStack_20;
  }
  (*DAT_80200688)(pbVar3,pbVar4,&local_10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
