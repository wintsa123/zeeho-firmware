/* Ghidra decompilation; not original vendor source. */
/* Program: fw_patch.bin.elf | Language: ARM:LE:32:v8 */

/* FUNCTION FUN_001000bc @ 001000bc */

bool FUN_001000bc(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  puVar1 = (ushort *)(param_1 * 0x62 + 0x4061650c);
  uVar2 = (uint)(byte)*puVar1;
  uVar4 = (uint)DAT_001620cb;
  uVar3 = DAT_001620c9 + uVar4;
  if (uVar3 <= uVar2) {
    *puVar1 = (ushort)(byte)((byte)*puVar1 - DAT_001620cb) | *puVar1 & 0xff00;
  }
  bVar5 = uVar3 > uVar2 || uVar2 == uVar3;
  func_0x000841b0("txpwr_dec:%x,%x\n",uVar2 - uVar4,bVar5);
  return bVar5;
}



/* FUNCTION FUN_00100118 @ 00100118 */

bool FUN_00100118(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  puVar1 = (ushort *)(param_1 * 0x62 + 0x4061650c);
  uVar2 = (uint)(byte)*puVar1 + (uint)DAT_001620cb;
  uVar3 = (uint)DAT_001620c8;
  if (uVar2 <= uVar3) {
    *puVar1 = (ushort)(byte)uVar2 | *puVar1 & 0xff00;
  }
  bVar4 = uVar2 > uVar3 || uVar2 == uVar3;
  func_0x000841b0("inc_dec:%x,%x\n",uVar2,bVar4);
  return bVar4;
}



/* FUNCTION FUN_0010016c @ 0010016c */

void FUN_0010016c(undefined4 param_1,undefined4 param_2)

{
  func_0x00088708(param_1,param_2,&LAB_00106774_1);
  return;
}



/* FUNCTION FUN_0010017c @ 0010017c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010017c(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  char local_1c;
  char local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  byte local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (param_1 == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  else {
    local_18 = *(byte *)(param_1 + 0x9e);
    uVar2 = (uint)local_18;
    local_30 = 0x109ec5;
    local_2c = *(undefined4 *)(param_1 + 4);
    local_28 = *(undefined4 *)(param_1 + 8);
    local_24 = 0x5de;
    local_1c = *(char *)(param_1 + 0x16);
    local_1b = local_1c + '\x01';
    local_1a = 0;
    local_19 = *(undefined1 *)(param_1 + 0xb0);
    local_16 = 0;
    local_15 = 0;
    local_17 = 1;
    local_20 = uVar2;
    func_0x000d7244(&local_30);
    *(char *)(param_1 + 0xa9) = *(char *)(param_1 + 0xa9) + '\x01';
    puVar1 = (ushort *)(uVar2 * 0x62 + 0x4061651e);
    *puVar1 = *puVar1 & 0xff00 | 1;
    *(undefined1 *)(param_1 + 0xa0) = 1;
  }
  return;
}



/* FUNCTION FUN_00100208 @ 00100208 */

void FUN_00100208(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  char local_1c;
  char local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  iVar2 = (&DAT_0010c368)[param_2];
  if (iVar2 != 0) {
    local_2c = ((uint)*(byte *)(iVar2 + 0xa6) - param_1 & 3) + param_1 & 0xfffffff;
    uVar1 = local_2c - *(int *)(iVar2 + 4);
    if (((uVar1 & 0xfffffff) < 0x8000001) && (0x20 < uVar1 * 0x10)) {
      local_30 = 0x10ac2d;
      local_28 = *(undefined4 *)(iVar2 + 8);
      local_18 = (undefined1)param_2;
      local_24 = 0x5de;
      local_1c = *(char *)(iVar2 + 0x16);
      local_1b = local_1c + '\x01';
      local_1a = 0;
      local_19 = *(undefined1 *)(iVar2 + 0xb0);
      local_16 = 0;
      local_15 = 0;
      local_17 = 1;
      local_20 = param_2;
      func_0x000d7244(&local_30);
      *(char *)(iVar2 + 0xa9) = *(char *)(iVar2 + 0xa9) + '\x01';
      if (*(char *)(iVar2 + 0x9f) == '\x01') {
        param_2 = param_2 * 0x62;
        *(short *)(param_2 + 0x406164fa) = (short)*(undefined4 *)(iVar2 + 0x78);
        *(short *)(param_2 + 0x406164fc) = (short)((uint)*(undefined4 *)(iVar2 + 0x78) >> 0x10);
        *(ushort *)(param_2 + 0x40616510) =
             (ushort)*(undefined4 *)(iVar2 + 0x50) | (ushort)((DAT_0010c3a8 & 0xff) << 0xf);
      }
    }
  }
  return;
}



/* FUNCTION FUN_0010033c @ 0010033c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010033c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  char local_1c;
  char local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  byte local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (param_1 == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  else {
    if (*(char *)(param_1 + 0x9f) == '\x01') {
      local_18 = *(byte *)(param_1 + 0x9e);
      uVar2 = (uint)local_18;
      local_30 = 0x10ac2d;
      local_2c = *(undefined4 *)(param_1 + 4);
      local_28 = *(undefined4 *)(param_1 + 8);
      local_24 = 0x5de;
      local_1c = *(char *)(param_1 + 0x16);
      local_1b = local_1c + '\x01';
      local_1a = 0;
      local_19 = *(undefined1 *)(param_1 + 0xb0);
      local_16 = 0;
      local_15 = 0;
      local_17 = 1;
      local_20 = uVar2;
      func_0x000d7244(&local_30);
      *(char *)(param_1 + 0xa9) = *(char *)(param_1 + 0xa9) + '\x01';
      if (*(char *)(param_1 + 0x9f) == '\x01') {
        iVar1 = *(int *)(param_1 + 0x50);
        iVar3 = uVar2 * 0x62;
        *(short *)(iVar3 + 0x406164fa) = (short)*(undefined4 *)(param_1 + 0x78);
        *(short *)(iVar3 + 0x406164fc) = (short)((uint)*(undefined4 *)(param_1 + 0x78) >> 0x10);
        *(ushort *)(iVar3 + 0x40616510) = (ushort)((iVar1 + 1U >> 1) + 1 >> 1) | 0x8000;
        if (*(char *)(param_1 + 0x9f) == '\x01') {
          func_0x000d74e8(0x100209,*(undefined1 *)(param_1 + 0x9e),2,
                          *(char *)(param_1 + 0xa6) + 1U & 3);
          *(undefined1 *)(param_1 + 0xaa) = 1;
        }
      }
    }
    *(undefined1 *)(param_1 + 0xa0) = 1;
  }
  return;
}



/* FUNCTION entry_00100428 @ 00100428 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00100428(undefined4 param_1,int param_2)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  
  cVar1 = DAT_0016a94d;
  if (DAT_0010c300 == '\x06') {
    pbVar2 = (byte *)func_0x0008214c(0xe5,0);
    if (pbVar2 == (byte *)0x0) {
      (*_DAT_00161990)(0,0,0);
    }
    uVar5 = (uint)*(byte *)(param_2 + 0x20);
    func_0x000d8af0(pbVar2,(ushort)((ushort)*(byte *)(param_2 + 0x24) + *(short *)(param_2 + 0x22))
                           + 0x40610000,uVar5);
    if (uVar5 != 0) {
      pbVar4 = pbVar2;
      do {
        uVar3 = (uint)*pbVar4;
        if (((((pbVar4[1] == 0x16) && (uVar3 == 5)) && (pbVar4[2] == 1)) &&
            ((pbVar4[3] == 0xfd && (pbVar4[4] == 0)))) && (pbVar4[5] == 1)) {
          func_0x000841b0("power_up_host\n");
          _DAT_40044100 = 0x800000;
        }
        uVar5 = uVar5 + ~uVar3 & 0xff;
        pbVar4 = pbVar4 + uVar3 + 1;
      } while (uVar5 != 0);
    }
    if (*(char *)(param_2 + 0x20) != '\0') {
      func_0x000baf78(*(undefined2 *)(param_2 + 0x22));
    }
    func_0x00082294(pbVar2);
  }
  else {
    if ((DAT_0016a94d != '\x01') && (*(byte *)(param_2 + 0x20) < 0x1f)) {
      DAT_0016a94d = '\x01';
    }
    _DAT_00161af4 = 0;
    (*(code *)&SUB_000bf55c)(param_1,param_2);
    _DAT_00161af4 = 0x100429;
    DAT_0016a94d = cVar1;
  }
  return 0;
}



/* FUNCTION entry_00100538 @ 00100538 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00100538(int param_1)

{
  bool bVar1;
  uint uVar2;
  
  if (_DAT_00169548 << 0x17 < 0) {
    _DAT_00161ab0 = 0;
    func_0x000d39c0();
    _DAT_00161ab0 = 0x100539;
  }
  else {
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = isIRQinterruptsEnabled();
    }
    if ((uVar2 & 1) == 0) {
      disableIRQinterrupts();
    }
    if (DAT_00162a34 == '\x01') {
      DAT_00162a34 = -1;
    }
    func_0x000d48bc(param_1 + -0xc);
    if (DAT_00162a34 == -1) {
      DAT_00162a34 = '\x01';
    }
    func_0x00080e6c(2);
    if ((uVar2 & 1) == 0) {
      enableIRQinterrupts();
    }
    _DAT_40044100 = 0x800000;
  }
  return;
}



/* FUNCTION entry_001005b8 @ 001005b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001005b8(undefined4 param_1,int param_2)

{
  _DAT_00161a3c = 0;
  func_0x000b3e4c(param_1,param_2);
  *(undefined1 **)(*(int *)(&DAT_00162748 + param_2 * 4) + 0x1c) = &LAB_00105230_1;
  _DAT_00161a3c = 0x1005b9;
  return;
}



/* FUNCTION FUN_001005ec @ 001005ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001005ec(void)

{
  (*_DAT_000001a4)();
  return;
}



/* FUNCTION entry_001005f8 @ 001005f8 */

/* WARNING: Removing unreachable block (ram,0x001007d6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001005f8(void)

{
  uint uVar1;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_194;
  undefined4 local_190;
  undefined1 uStack_184;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  undefined1 uStack_80;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_30;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  
  func_0x000800f0(&local_1a4,0,0x184);
  func_0x000800f0(&DAT_00162120,0,0x184);
  func_0x000d8af0(&local_1a4,&DAT_00162120,0x184);
  func_0x000841b0("uart_init:%d,%x\n",0,0);
  func_0x000800f0(&uStack_70,0,0x50);
  uStack_70 = 0;
  func_0x0008b800(0,&uStack_70);
  uStack_24 = 0xfe;
  uStack_22 = 1;
  uStack_23 = 3;
  uStack_30 = 3;
  uStack_6f = 0;
  func_0x00088498(0,&uStack_70);
  func_0x0008b89c(uStack_6f,&uStack_70);
  func_0x000800f0(&uStack_c0,0,0x50);
  uStack_c0 = 0;
  func_0x0008b800(0,&uStack_c0);
  uStack_73 = 0xfe;
  uStack_72 = 2;
  uStack_74 = 2;
  uStack_80 = 2;
  uStack_bf = 1;
  func_0x00088498(1,&uStack_c0);
  func_0x0008b89c(uStack_bf,&uStack_c0);
  _DAT_40042008 = 0;
  _DAT_40042004 = 0;
  _DAT_40042024 = 1;
  _DAT_40042010 = _DAT_40042010 & 0xfffffeff | 0x100;
  _DAT_4004200c = 3;
  uVar1 = func_0x000d8254(52000000,0);
  _DAT_4004200c = _DAT_4004200c & 0xffffff7f;
  _DAT_40042000 = uVar1 >> 4 & 0xff;
  _DAT_40042004 = uVar1 >> 0xc & 0xff;
  _DAT_40042028 = (uVar1 & 0xf) * 0x10 + ((uVar1 & 0xf) >> 1) * -0xf;
  if ((_DAT_40503070 & 0xf) == 0) {
    _DAT_40503070 = _DAT_40503070 & 0xfffffff0 | 2;
  }
  if ((_DAT_40503074 & 0xf) == 0) {
    _DAT_40503074 = _DAT_40503074 & 0xfffffff0 | 2;
  }
  if ((_DAT_40503078 & 0xf) == 0) {
    _DAT_40503078 = _DAT_40503078 & 0xfffffff0 | 2;
  }
  if ((_DAT_4050307c & 0xf) == 0) {
    _DAT_4050307c = _DAT_4050307c & 0xfffffff0 | 2;
  }
  _DAT_40503010 = _DAT_40503010 & 0xfffffff0 | 3;
  _DAT_40503014 = _DAT_40503014 & 0xfffffff0 | 3;
  _DAT_40503018 = _DAT_40503018 & 0xfffffff0 | 3;
  _DAT_4050301c = _DAT_4050301c & 0xfffffff0 | 3;
  _DAT_40042008 = 7;
  uStack_184 = 0;
  local_190 = 0;
  local_194 = 0;
  local_1a0 = 0;
  local_1a4 = 0;
  _DAT_40042010 = _DAT_40042010 | 2;
  *(undefined4 *)(_DAT_e000ed08 + 0x84) = 0x88885;
  _DAT_e000e100 = 0x2000;
  func_0x000d8af0(&DAT_00162120,&local_1a4,0x184);
  return;
}



/* FUNCTION entry_00100850 @ 00100850 */

void entry_00100850(void)

{
  return;
}



/* FUNCTION entry_00100852 @ 00100852 */

void entry_00100852(void)

{
  return;
}



/* FUNCTION entry_00100854 @ 00100854 */

void entry_00100854(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x00082754(param_2);
  if (iVar1 == 0x15) {
    DAT_0010c392 = *(undefined1 *)(param_1 + 3);
  }
  (*(code *)&SUB_000a2950)(param_1,param_2);
  return;
}



/* FUNCTION entry_00100880 @ 00100880 */

void entry_00100880(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x00082754(param_2);
  if ((iVar1 != 0) && (3 < (iVar1 - 0x16U & 0xff))) {
    DAT_0010c392 = *(undefined1 *)(param_1 + 3);
  }
  (*(code *)&SUB_000a0e9c)(param_1,param_2);
  return;
}



/* FUNCTION entry_001008b0 @ 001008b0 */

uint entry_001008b0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = *(int *)(&DAT_0016a258 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082754(param_2);
  if ((iVar1 == 0) || ((iVar1 - 0x16U & 0xff) < 4)) {
    func_0x00099748(param_3,2);
    uVar5 = 0;
  }
  else if (*(byte *)(param_1 + 2) < 3) {
    iVar1 = func_0x000a952c(iVar3 + 0x54,0x3f);
    if (iVar1 == 0) {
      func_0x00099748(param_3,0x1a);
      uVar5 = 0;
    }
    else {
      uVar4 = (int)(uint)*(byte *)(iVar3 + 0x178) >> *(sbyte *)(param_1 + 2);
      uVar5 = uVar4 & 1;
      if ((uVar4 & 1) == 0) {
        iVar1 = func_0x00082754(param_2);
        if (iVar1 == 1) {
          func_0x00099748(param_3,0);
          *(undefined1 *)(iVar3 + 0x2b5) = 1;
          func_0x0009bce4(param_2,param_2 >> 8,*(undefined1 *)(param_1 + 2));
        }
        else {
          uVar5 = 2;
        }
      }
      else {
        func_0x00099748(param_3,0);
        puVar2 = (undefined1 *)func_0x00081f98(0x1103,0,0x23,0xe);
        func_0x000d8af0(puVar2 + 6,(uint)*(byte *)(param_1 + 2) * 8 + 0x54 + iVar3,8);
        *puVar2 = 0;
        puVar2[4] = *(undefined1 *)(param_1 + 2);
        puVar2[5] = DAT_0010c392;
        *(short *)(puVar2 + 2) = (short)(param_2 >> 8) + 0x80;
        func_0x000d39c0(puVar2);
        uVar5 = 0;
      }
    }
  }
  else {
    func_0x00099748(param_3,0x12);
    uVar5 = 0;
  }
  return uVar5;
}



/* FUNCTION entry_001009ac @ 001009ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001009ac(void)

{
  _DAT_40580104 = 0x933fb;
  _DAT_4062201c = 0x8d000;
  _DAT_40622028 = 0x48912020;
  _DAT_40622014 = 0x18983;
  _DAT_40622054 = 0x8f34;
  _DAT_40620748 = 0x21a01a0;
  _DAT_40620728 = 0x10020;
  _DAT_40620738 = 0x4800fd4;
  _DAT_4062073c = 0xc80064;
  _DAT_4062202c = 0xcb220;
  _DAT_4062200c = 0xe9ad2b45;
  _DAT_40622030 = 0x140c30d2;
  _DAT_40622034 = 0x1602;
  _DAT_40620754 = 0x214220fd;
  _DAT_40620758 = 0x7f01e;
  _DAT_4062071c = 0xa33;
  _DAT_40622018 = 0x124124;
  _DAT_4062000c = 0x4040000;
  _DAT_40620090 = 0x69082;
  _DAT_40621034 = 0x2003080;
  _DAT_40621014 = 0x445117a;
  _DAT_40622024 = 0x1100;
  _DAT_40622004 = 0x1a9c0;
  _DAT_4060048c = 0x500834;
  _DAT_40600110 = 0x27e0058;
  _DAT_40600880 = 0x500834;
  _DAT_40600884 = 0x500834;
  _DAT_40600888 = 0x500834;
  _DAT_4060088c = 0x834;
  _DAT_40620518 = 0x3692880a;
  _DAT_40620514 = 0xa80c1a10;
  _DAT_4062052c = 0x9c0c1403;
  _DAT_4062050c = 0x20202013;
  _DAT_406205a0 = 0x14150c00;
  _DAT_406205a4 = 0x362d3624;
  _DAT_406205f0 = 0xff00;
  _DAT_40620508 = 0x54553132;
  _DAT_40620530 = 0x13171200;
  _DAT_40620534 = 0x74;
  _DAT_406205b0 = 0x5355;
  _DAT_4062051c = 0x964b5766;
  return;
}



/* FUNCTION entry_00100bd0 @ 00100bd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00100bd0(void)

{
  _DAT_4058000c = _DAT_4058000c & 0xc0ffffff | 0x3f000000;
  _DAT_40580104 = 0x933fb;
  _DAT_40344020 = 0xb77;
  _DAT_40344024 = 0x6ec594;
  _DAT_40344028 = 0x9402;
  _DAT_4034402c = 0x56201884;
  _DAT_40344030 = 0x1a2e5168;
  _DAT_4060048c = 0x500834;
  _DAT_40600110 = 0x27e0058;
  _DAT_40600880 = 0x500834;
  _DAT_40600884 = 0x500834;
  _DAT_40600888 = 0x500834;
  _DAT_4060088c = 0x834;
  _DAT_40620518 = 0x3692880a;
  _DAT_40620514 = 0xa80c1a10;
  _DAT_4062052c = 0x9c0c1403;
  _DAT_4062050c = 0x20202013;
  _DAT_40620508 = 0x54553132;
  _DAT_406205a0 = 0xf171600;
  _DAT_406205a4 = 0x36283636;
  _DAT_406205f0 = 0xff00;
  _DAT_40620530 = 0x13171a00;
  _DAT_40620534 = 0x76;
  _DAT_406205b0 = 0x5355;
  _DAT_4062051c = 0x964b5766;
  _DAT_40620090 = 0x50032;
  _DAT_40621010 = 0x12000143;
  return;
}



/* FUNCTION FUN_00100d40 @ 00100d40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100d40(int param_1)

{
  if (param_1 == 1) {
    func_0x00088c64();
    entry_001009ac();
  }
  else if (param_1 - 2U < 2) {
    func_0x00088e68();
    _DAT_4034201c = _DAT_4034201c | 0x40000000;
    entry_00100bd0();
    if (-1 < (int)(_DAT_40344058 << 10)) {
      _DAT_40344058 = _DAT_40344058 & 0xff7fffff | 0x800000;
    }
  }
  return;
}



/* FUNCTION FUN_00100d94 @ 00100d94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00100d94(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar2 = 0;
  puVar3 = param_2;
  do {
    _DAT_40620528 = _DAT_40620528 & 0xf8ffffff | uVar2 & 0x7000000;
    *puVar3 = (_DAT_4062088c & 0x7fff) << 0x10 | _DAT_40620890 & 0x7fff;
    puVar3 = puVar3 + 1;
    _DAT_40620528 = _DAT_40620528 & 0xcfffffff;
    uVar2 = uVar2 + 0x1000000;
  } while (uVar2 != 0x4000000);
  uVar1 = 4;
  if (param_1 == 1) {
    param_2[4] = _DAT_40620730;
    param_2[5] = _DAT_40620734;
    param_2[6] = _DAT_4062075c;
    param_2[7] = _DAT_40620760;
    param_2[8] = _DAT_40622020;
    uVar1 = 9;
  }
  return uVar1;
}



/* FUNCTION FUN_00100e6c @ 00100e6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100e6c(uint param_1,uint param_2,uint param_3)

{
  _DAT_40620544 = (param_3 & 0x7fff) << 0x10 | param_2 & 0x7fff;
  _DAT_40620528 = (param_1 & 7) << 0x18 | _DAT_40620528 & 0x38ffffff;
  return;
}



/* FUNCTION FUN_00100ecc @ 00100ecc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100ecc(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar3 = _DAT_4062051c;
  uVar2 = _DAT_40620508;
  uVar1 = _DAT_40620004;
  _DAT_4062051c = _DAT_4062051c & 0x7f8fffff | 0x20000a;
  uVar4 = 0;
  uVar5 = _DAT_40620508 & 0xffffff0f;
  do {
    FUN_00100e6c(uVar4 & 0xff,0,0);
    _DAT_40620508 = uVar4 << 4 | uVar5;
    func_0x0008917e();
    func_0x000891a0(&local_24,&local_28);
    FUN_00100e6c(uVar4 & 0xff,local_24,local_28);
    uVar4 = uVar4 + 1;
  } while (uVar4 != 4);
  _DAT_4062051c = uVar3;
  _DAT_40620508 = uVar2;
  _DAT_40620004 = uVar1;
  return;
}



/* FUNCTION FUN_00100f60 @ 00100f60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100f60(void)

{
  uint uVar1;
  
  uVar1 = _DAT_40600400;
  _DAT_40600400 = _DAT_40600400 & 0xfffffeff | 0x100;
  func_0x00089de8(0x26);
  FUN_00100ecc();
  func_0x00089e74();
  _DAT_40600400 = uVar1 & 0x100 | _DAT_40600400 & 0xfffffeff;
  return;
}



/* FUNCTION FUN_00100f9c @ 00100f9c */

void FUN_00100f9c(void)

{
  func_0x00089258(0x26);
  FUN_00100ecc();
  func_0x00089310();
  return;
}



/* FUNCTION FUN_00100fb0 @ 00100fb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100fb0(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  byte abStack_44 [15];
  undefined1 auStack_35 [5];
  undefined1 auStack_30 [12];
  
  uVar2 = *param_1;
  uVar4 = uVar2 >> 4 & 0xf;
  uVar3 = uVar2 & 0xf;
  if ((uVar2 & 0xc) != 0) {
    (*_DAT_00161990)(0,0,0);
  }
  if (uVar3 < uVar4) {
    (*_DAT_00161990)(0,0,0);
  }
  uVar1 = _DAT_40600400;
  _DAT_40600400 = _DAT_40600400 & 0xfffffeff | 0x100;
  func_0x00089de8(uVar2 & 0x7f);
  func_0x0008a22c(abStack_44,*param_1);
  func_0x00089e74();
  _DAT_40600400 = uVar1 & 0x100 | _DAT_40600400 & 0xfffffeff;
  if (uVar4 <= uVar3) {
    puVar5 = (uint *)((uVar4 + 0x20) * 0x10 + 0x1699cc);
    do {
      uVar2 = CONCAT11(auStack_30[uVar4],auStack_35[uVar4]) | 0x80800000;
      *puVar5 = uVar2;
      puVar5[1] = ((abStack_44[uVar4] & 0xf) >> 1) << 0x1d | (abStack_44[uVar4] & 0xf0) << 0x14 |
                  puVar5[1] & 0xffffff;
      if (param_2 != 0) {
        *(uint *)(param_2 + uVar4 * 8) = uVar2;
        *(uint *)(param_2 + 4 + uVar4 * 8) = puVar5[1];
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 4;
    } while ((uVar4 & 0xff) <= uVar3);
  }
  return;
}



/* FUNCTION FUN_001010c4 @ 001010c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001010c4(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint auStack_38 [5];
  
  uVar3 = *param_1;
  uVar1 = (uVar3 & 0x7fffff) >> 0x10;
  uVar4 = uVar3 >> 4 & 0xf;
  uVar5 = uVar3 & 0xf;
  if ((uVar3 & 0xc) != 0) {
    (*_DAT_00161990)(0,0,0);
  }
  if (uVar5 < uVar4) {
    (*_DAT_00161990)(0,0,0);
    func_0x00089258(uVar1);
    func_0x00089718(auStack_38,*param_1);
    func_0x00089310();
  }
  else {
    func_0x00089258(uVar1);
    func_0x00089718(auStack_38,*param_1);
    puVar2 = auStack_38 + uVar4;
    uVar1 = uVar4;
    do {
      uVar3 = *puVar2;
      *puVar2 = (uVar3 & 0x1f0) << 0xd |
                uVar3 >> 8 & 0xfc0 | (uVar3 & 0x3e00) << 3 | uVar3 >> 0x14 & 0x3f;
      puVar2 = puVar2 + 1;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 <= uVar5);
    func_0x00089310();
    do {
      uVar1 = *(uint *)(&DAT_001697cc + uVar4 * 0x10) & 0xe000007f | auStack_38[uVar4] << 7;
      *(uint *)(&DAT_001697cc + uVar4 * 0x10) = uVar1;
      if (param_2 != 0) {
        *(uint *)(param_2 + uVar4 * 4) = uVar1;
      }
      uVar4 = uVar4 + 1;
    } while ((uVar4 & 0xff) <= uVar5);
  }
  func_0x000d8af0(0x1e5000,&DAT_001697cc,0x100);
  return;
}



/* FUNCTION FUN_001011e0 @ 001011e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001011e0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 local_48;
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [36];
  
  iVar2 = func_0x000890c4();
  uVar1 = _DAT_40620508;
  if (iVar2 == 1) {
    local_48 = 0x264203;
    _DAT_40620508 = _DAT_40620508 & 0xffffff0f | 0x70;
    FUN_001010c4(&local_48,auStack_44);
    local_48 = 0x2300f;
    _DAT_40620508 = uVar1;
    func_0x00089be8(&local_48,0);
    func_0x000899bc(0);
    FUN_00100d94(1,auStack_34);
    func_0x0008a6b0(1);
    FUN_00100f9c();
  }
  else if ((iVar2 - 2U & 0xff) < 2) {
    local_48 = 0x264203;
    _DAT_40620508 = _DAT_40620508 & 0xffffff0f | 0x70;
    FUN_00100fb0(&local_48,auStack_44);
    _DAT_40620508 = uVar1;
    func_0x0008a6b0(iVar2);
    FUN_00100f60();
  }
  return;
}



/* FUNCTION entry_00101278 @ 00101278 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00101278(void)

{
  int iVar1;
  
  func_0x00089098(DAT_0010c2f0);
  _DAT_40500100 = 6;
  _DAT_40506004 = _DAT_40506004 & 0xfffbffff | 0x20000;
  do {
  } while ((_DAT_40506030 & 0x44) != 4);
  _DAT_40580008 = func_0x000d8254(_DAT_001606b0,1000000);
  _DAT_40580008 = _DAT_40580008 | 0x140000;
  _DAT_40506004 = _DAT_40506004 | 0x18802;
  _DAT_40500134 = 0x1000;
  _DAT_40506000 = _DAT_40506000 | 0x42;
  _DAT_40500074 = _DAT_40500074 | 1;
  _DAT_40506054 = _DAT_40506054 & 0xffdff7ff | 2;
  iVar1 = func_0x000890c4();
  func_0x000d8af0(&DAT_001697cc,&DAT_0010bda0,0x100);
  func_0x000d8af0(&DAT_001698cc,&DAT_0010bea0,0x80);
  if (iVar1 != 1) {
    func_0x000d8af0(0x1699cc,&DAT_0010bf58,0x300);
    func_0x000d8af0(0x16994c,&DAT_0010c258,0x80);
  }
  if (-1 < _DAT_4050605c << 0x1e) {
    func_0x000890ec(iVar1);
    FUN_00100d40(iVar1);
    FUN_001011e0(0,0,0,0,0,0);
    _DAT_40621030 = 0x201c15;
  }
  return;
}



/* FUNCTION FUN_001013f0 @ 001013f0 */

uint FUN_001013f0(uint param_1,uint param_2)

{
  if (param_2 < (param_1 & 3)) {
    param_1 = param_1 + 3;
  }
  return (param_1 & 0xfffffffc) + param_2 & 0xfffffff;
}



/* FUNCTION FUN_00101410 @ 00101410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00101410(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint extraout_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  DAT_0010c3ec = 0x162a58;
  if (_DAT_00162a60 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)func_0x000d6668();
    if (puVar7 == (undefined4 *)0x0) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 4);
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    puVar7 = _DAT_00162a60;
  }
  do {
    iVar1 = (*(code *)&SUB_000d5f68)(param_1,puVar7);
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 != 5) {
      iVar4 = puVar7[2];
      iVar2 = puVar7[4];
      iVar1 = func_0x000d8254(iVar4 + iVar2,0x271);
      iVar5 = puVar7[1];
      func_0x000d8360(iVar4 + iVar2,0x271);
      iVar1 = iVar1 + iVar5 + (uint)(*(uint *)(param_1 + 8) < extraout_r1);
      if ((*(ushort *)(param_1 + 0x14) & 0x3fff) >> 0xb != 4) {
        iVar1 = FUN_001013f0(iVar1);
      }
      uVar6 = iVar1 - iVar3 & 0xfffffff;
      if (0x8000000 < uVar6) {
        uVar6 = -(iVar3 - iVar1 & 0xfffffffU);
      }
      if ((param_3 < uVar6) &&
         ((0xb < *(byte *)((int)puVar7 + 0x19) ||
          (-1 < (int)((0xc6aU >> (uint)*(byte *)((int)puVar7 + 0x19)) << 0x1f))))) {
        if (*(byte *)((int)puVar7 + 0x16) < *(byte *)(param_1 + 0x16)) {
          return 1;
        }
        *(byte *)(param_1 + 0x16) = *(byte *)((int)puVar7 + 0x16) + 1;
        return 1;
      }
      *(int *)(param_1 + 4) = iVar1;
    }
    if (*(undefined4 **)(DAT_0010c3ec + 8) == puVar7) {
      puVar7 = (undefined4 *)func_0x000d6668();
    }
    else {
      puVar7 = (undefined4 *)*puVar7;
    }
    if (puVar7 == (undefined4 *)0x0) {
      return 0;
    }
  } while( true );
}



/* FUNCTION FUN_00101534 @ 00101534 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00101534(void)

{
  return (_DAT_40044094 & 3) >> 1;
}



/* FUNCTION FUN_00101554 @ 00101554 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00101554(void)

{
  return _DAT_40343048 >> 0x1f;
}



/* FUNCTION FUN_00101560 @ 00101560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00101560(void)

{
  return (_DAT_40044094 & 7) >> 2;
}



/* FUNCTION FUN_00101570 @ 00101570 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00101570(void)

{
  return (_DAT_40044094 & 0x14) != 0;
}



/* FUNCTION FUN_00101584 @ 00101584 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00101584(void)

{
  return (_DAT_40044094 & 0x1f) >> 4;
}



/* FUNCTION FUN_001015a0 @ 001015a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001015a0(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_0010bd98 < 2) {
    iVar1 = FUN_00101554();
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_00101584();
      if ((iVar1 == 0) && (-1 < _DAT_40044098)) {
        iVar1 = FUN_00101560();
        uVar2 = 0;
        if (iVar1 == 0) goto LAB_001015ac;
      }
      uVar2 = FUN_00101534();
      uVar2 = (uVar2 ^ 1) & 0xff;
    }
  }
LAB_001015ac:
  return uVar2 & 1;
}



/* FUNCTION FUN_0010160c @ 0010160c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010160c(int param_1)

{
  if (param_1 == 0) {
    _DAT_40044094 = _DAT_40044094 & 0xfffffff7;
  }
  else {
    _DAT_40044094 = _DAT_40044094 | 8;
  }
  return;
}



/* FUNCTION FUN_0010164c @ 0010164c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010164c(int param_1)

{
  if (param_1 == 1) {
    (*_DAT_000001d4)(0x50011000,2,2);
    (*_DAT_000001d4)(0x50011000,0,0x2000);
  }
  else if (param_1 == 2) {
    (*_DAT_000001d4)(0x50011000,0x2000,0x2000);
    (*_DAT_000001d4)(0x50011000,0,2);
  }
  return;
}



/* FUNCTION FUN_00101698 @ 00101698 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00101698(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  
  if (DAT_0010bd98 != 0) {
    return 1;
  }
  if (param_2 == 0) {
    return 1;
  }
  if (param_1 == 0) {
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = isIRQinterruptsEnabled();
    }
    if ((uVar2 & 1) == 0) {
      disableIRQinterrupts();
    }
    if ((_DAT_4004405c == 0) && (func_0x0008918a(1), _DAT_4004405c == 0)) {
      func_0x0008918a(1);
    }
    else {
      FUN_0010164c(param_2);
      _DAT_4004405c = 1;
      func_0x0008918a(1);
      param_1 = 1;
    }
    if ((uVar2 & 1) == 0) {
      enableIRQinterrupts();
    }
    DAT_0010c384 = DAT_0010c384 + 1;
  }
  else {
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = isIRQinterruptsEnabled();
    }
    if ((uVar2 & 1) == 0) {
      disableIRQinterrupts();
      if (_DAT_4004405c == 0) {
        param_1 = 0;
        if ((uVar2 & 1) != 0) goto LAB_00101764;
      }
      else {
        FUN_0010164c(param_2);
        _DAT_4004405c = 1;
      }
    }
    else {
      if (_DAT_4004405c == 0) goto LAB_00101764;
      FUN_0010164c(param_2);
      _DAT_4004405c = 1;
      if ((uVar2 & 1) != 0) {
        DAT_0010c384 = 0;
        DAT_0010c388 = 0;
        DAT_0010c38c = 0;
        _DAT_4004405c = 1;
        return param_1;
      }
    }
    enableIRQinterrupts();
  }
  if (param_1 != 0) {
    DAT_0010c384 = 0;
    DAT_0010c388 = 0;
    DAT_0010c38c = 0;
    return param_1;
  }
LAB_00101764:
  if (DAT_0010c384 < 6) {
    DAT_0010c38c = 1;
    DAT_0010c388 = param_2;
    func_0x000841b0("p_s_p");
    return 0;
  }
  DAT_0010c38c = 0;
  DAT_0010c388 = 0;
  DAT_0010c384 = 0;
  return 0;
}



/* FUNCTION FUN_0010179c @ 0010179c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010179c(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int local_2c;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined2 local_1c;
  
  uVar1 = _DAT_40044098;
  func_0x000841b0("wifi_ch_update:%x\n",_DAT_40044098);
  local_24 = 0xffffffff;
  uStack_20 = 0xffffffff;
  local_1c = 0xffff;
  if ((int)uVar1 < 0) {
    if ((uVar1 & 0xff0000) == 0x10000) {
      uVar7 = (uVar1 & 0xffff) - 0x976;
      iVar4 = (uVar1 & 0xffff) - 0x94f;
    }
    else {
      uVar7 = (uVar1 & 0xffff) - 0x96c;
      iVar4 = (uVar1 & 0xffff) - 0x959;
    }
    if (0x4e < iVar4) {
      iVar4 = 0x4e;
    }
    puVar5 = &local_24;
    iVar6 = 0;
    local_2c = 0;
    do {
      uVar2 = 0;
      uVar1 = 0;
      do {
        iVar3 = 1;
        if (((int)(uVar7 & (int)~uVar7 >> 0x1f) <= (int)(uVar1 + iVar6)) &&
           ((int)(uVar1 + iVar6) <= iVar4)) {
          iVar3 = local_2c;
        }
        uVar2 = uVar2 | iVar3 << (uVar1 & 0xff) & 0xffU;
        uVar1 = uVar1 + 1;
      } while (uVar1 != 8);
      *(char *)puVar5 = (char)uVar2;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      iVar6 = iVar6 + 8;
    } while (iVar6 != 0x50);
  }
  func_0x000d8af0(&DAT_0010bf20,&local_24,10);
  func_0x000d8af0(0x169fb4,&local_24,10);
  return;
}



/* FUNCTION FUN_00101874 @ 00101874 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101874(void)

{
  if (DAT_0010c2f0 == '\x01') {
    _DAT_40343004 = _DAT_40343004 & 0xfffffffe;
    _DAT_40320420 = _DAT_40320420 & 0xffff0000 | 5000;
    func_0x000841b0("0x40343004:%x,%x",_DAT_40343004,_DAT_40506030);
  }
  return;
}



/* FUNCTION FUN_001018c0 @ 001018c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001018c0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  
  if (DAT_0010bd98 != 1) {
    DAT_0010c39e = 1;
  }
  _DAT_406000fc = _DAT_406000fc & 0xfffffffb;
  DAT_0010c394 = func_0x000ab570();
  DAT_0010c398 = param_2;
  switch(param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 8:
  case 9:
  case 0xc:
    uVar1 = 0;
    if (0x3fff < param_2) {
      _DAT_406000f8 = _DAT_406000f8 & 0xfff00000;
      cVar2 = '(';
      do {
        cVar2 = cVar2 + -1;
      } while (cVar2 != '\0');
      uVar1 = 0x4000;
    }
    _DAT_406000f8 = param_2 & 0x3fff | uVar1 | _DAT_406000f8 & 0xfff00000 | 0x80000;
    break;
  case 6:
    _DAT_406000f8 = (param_2 | 0xffffc000) & 0xffff | _DAT_406000f8 & 0xfff00000 | 0x80000;
    break;
  case 7:
    cVar2 = '(';
    do {
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    _DAT_406000f8 = param_2 & 0x3fff | 0x8000 | _DAT_406000f8 & 0xfff00000 | 0x80000;
    break;
  case 0xb:
    cVar2 = '(';
    do {
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    _DAT_406000f8 = param_2 & 0x3fff | 0x8000 | _DAT_406000f8 & 0xfff00000 | 0x80000;
  }
  return;
}



/* FUNCTION FUN_00101a9c @ 00101a9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101a9c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  char cVar11;
  uint uVar12;
  int local_2c;
  int local_28;
  int local_24;
  
  iVar2 = func_0x000d6668();
  local_24 = 0;
  local_28 = 0;
  DAT_0010c39e = 0;
  iVar3 = FUN_00101698(1,1);
  uVar12 = (-(uint)(DAT_0010c2f0 != '\x02') & 0x19) + 2;
  if (iVar2 == 0) {
    uVar8 = 0xffff;
  }
  else {
    iVar7 = *(int *)(iVar2 + 4);
    bVar1 = *(byte *)(param_1 + 0x17);
    iVar2 = *(int *)(iVar2 + 8);
    func_0x000ab580(&local_24,&local_28);
    uVar8 = iVar7 - (local_24 + (uint)bVar1);
    uVar8 = (uVar8 * 0x80 + (uVar8 & 0xfffffff) * -3) * 5 + (iVar2 - local_28) >> 6;
    if (uVar12 <= uVar8) {
      uVar8 = uVar8 - uVar12;
    }
    if (0x10000 < uVar8) {
      uVar8 = 0xffff;
    }
  }
  iVar2 = 0;
  cVar6 = '\0';
  do {
    iVar7 = *(int *)(iVar2 * 4 + 0x16272c);
    if ((iVar7 != 0) && (*(char *)(iVar7 + 0xa1) == '\0')) {
      cVar6 = cVar6 + '\x01';
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 7);
  pcVar9 = &DAT_0016a664;
  cVar11 = '\0';
  do {
    if (*pcVar9 == '\t') {
      if (cVar6 == '\0') {
        cVar11 = cVar11 + '\x01';
      }
      else {
        cVar6 = cVar6 + '\x01';
      }
    }
    pcVar9 = pcVar9 + 0x40;
  } while (pcVar9 != (char *)0x16a7a4);
  local_2c = FUN_00101534();
  if (iVar3 == 0) {
    FUN_00101698(0,1);
  }
  if ((DAT_0010c3a0 != '\0') && (DAT_0010c39f == '\x01')) {
    _DAT_40044100 = 0x8000000;
    DAT_0010c39f = '\x02';
    local_2c = 0;
    cVar11 = '\0';
  }
  if ((10 < uVar8) && (iVar2 = FUN_001015a0(), iVar2 != 0)) {
    iVar3 = (-(uint)(cVar11 == '\0') & 0xfffffffa) + 0xb;
    iVar2 = func_0x000b4830();
    if (iVar2 != 0) {
      iVar3 = 6;
    }
    if ((local_2c == 0) && ((0x1d4 < uVar8 || (iVar2 != 0)))) {
      FUN_001018c0(iVar3,uVar8);
    }
  }
  *(undefined1 *)(param_1 + 0x4b) = 0;
  uVar4 = func_0x000ab570();
  uVar10 = *(undefined4 *)(param_1 + 4);
  uVar5 = FUN_001015a0();
  func_0x000841b0("stt:%x,%x,%x,%x\n",uVar4,uVar8,uVar10,uVar5);
  return;
}



/* FUNCTION FUN_00101c38 @ 00101c38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101c38(int param_1)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  
  *(char *)(param_1 + 0x16) = DAT_000d8e96 + '\x02';
  *(undefined1 *)(param_1 + 0x4a) = 1;
  iVar2 = _DAT_00162714;
  DAT_0010c39d = 0;
  bVar3 = false;
  if (_DAT_00162718 != 0) {
    bVar3 = *(char *)(_DAT_00162718 + 0x42) == '\x01';
  }
  if ((_DAT_0016270c != 0) && (*(char *)(_DAT_0016270c + 0x3a) == '\x01')) {
    bVar3 = true;
  }
  bVar1 = false;
  if ((_DAT_0016271c != 0) && (bVar1 = false, *(char *)(_DAT_0016271c + 0x3e) == '\x01')) {
    *(undefined4 *)(_DAT_0016271c + 0x28) = 0;
    bVar1 = true;
  }
  if ((iVar2 == 0) || (*(char *)(iVar2 + 0x2f) != '\x01')) {
    if (!bVar3) {
      if (!bVar1) goto LAB_00101cac;
      goto LAB_00101cdc;
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x28) = 0;
    if (!bVar3) {
LAB_00101cdc:
      _DAT_40600400 = _DAT_40600400 & 0xff7fffff | 0x800000;
      goto LAB_00101cac;
    }
  }
  _DAT_40600400 = _DAT_40600400 & 0xffdfffff | 0x200000;
LAB_00101cac:
  DAT_0010c3e8 = 0x162a74;
  if (DAT_00162b76 == '\0') {
    FUN_00101a9c();
  }
  else {
    *(undefined1 *)(param_1 + 0x4b) = 1;
  }
  return;
}



/* FUNCTION FUN_00101d20 @ 00101d20 */

void FUN_00101d20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + '\x02';
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x40);
  iVar1 = func_0x000b4830();
  if (iVar1 != 0) {
    uVar3 = *(int *)(param_1 + 4) + 0x18U & 0xfffffff;
    *(uint *)(param_1 + 4) = uVar3;
    iVar1 = 0x18;
    do {
      uVar4 = *(uint *)(param_1 + 4);
      FUN_00101410(param_1,*(undefined4 *)(param_1 + 0x10),0,uVar3,param_4);
      uVar3 = *(uint *)(param_1 + 4);
      if (uVar3 == uVar4) break;
      *(uint *)(param_1 + 4) = iVar1 + uVar4 & 0xfffffff;
      iVar1 = iVar1 + 0x18;
    } while (iVar1 != 0x90);
  }
  iVar1 = 0x4e2;
  do {
    iVar2 = func_0x000d6280(param_1);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x4a) = 0;
      return;
    }
    iVar2 = func_0x000d8254(*(undefined4 *)(param_1 + 0x10),iVar1);
    *(uint *)(param_1 + 4) = iVar2 + *(int *)(param_1 + 4) & 0xfffffff;
    *(uint *)(param_1 + 0xc) =
         (uint)*(ushort *)(param_1 + 0x48) * 2 + *(int *)(param_1 + 0xc) & 0xfffffff;
    *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + DAT_000d8e95;
    iVar1 = iVar1 + 0x4e2;
  } while (iVar1 != 0x186a);
  return;
}



/* FUNCTION FUN_00101dcc @ 00101dcc */

void FUN_00101dcc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  
  if (*(char *)(param_1 + 0x4a) == '\0') {
    func_0x000d65c8(param_1,0,param_3,0,param_4);
    iVar1 = func_0x000ab570();
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x40);
    *(uint *)(param_1 + 4) = iVar1 + 4U & 0xfffffff;
    cVar2 = '\x04';
    do {
      iVar1 = func_0x000d6280(param_1);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x4a) = 0;
        return;
      }
      *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + 4U & 0xfffffff;
      *(uint *)(param_1 + 0xc) =
           (uint)*(ushort *)(param_1 + 0x48) * 2 + *(int *)(param_1 + 0xc) & 0xfffffff;
      *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + DAT_000d8e95;
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
  return;
}



/* FUNCTION FUN_00101e38 @ 00101e38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00101e38(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar3 = 0xc;
  if (DAT_0010c3d4 == 0) {
    DAT_0010c3d4 = func_0x0008214c(0x4c,0,param_3,0,param_4);
    if (DAT_0010c3d4 == 0) {
      (*_DAT_00161990)(0,0,0);
      uVar3 = 0xc;
    }
    else {
      iVar4 = func_0x000ab570();
      iVar2 = DAT_0010c3d4;
      DAT_0010c388 = 0;
      DAT_0010c38c = 0;
      func_0x000800f0(DAT_0010c3d4,0,0x4c);
      iVar6 = *param_1;
      *(int *)(iVar2 + 0x28) = iVar6;
      *(int *)(iVar2 + 0x30) = param_1[1];
      *(int *)(iVar2 + 0x3c) = param_1[3];
      *(int *)(iVar2 + 0x2c) = *param_1;
      iVar5 = param_1[2];
      *(int *)(iVar2 + 0x38) = iVar5;
      *(int *)(iVar2 + 0x34) = iVar5;
      *(short *)(iVar2 + 0x48) = (short)(iVar6 << 4);
      *(undefined4 *)(iVar2 + 0x40) = 65000;
      *(undefined1 **)(iVar2 + 0x24) = &LAB_00101dc4_1;
      *(undefined4 *)(iVar2 + 0x1c) = 0x101c39;
      *(undefined1 **)(iVar2 + 0x20) = &LAB_00103d24_1;
      *(undefined1 *)(iVar2 + 0x18) = 3;
      *(char *)(iVar2 + 0x16) = DAT_000d8e96 + '\x02';
      *(undefined4 *)(iVar2 + 0x10) = 65000;
      *(undefined1 *)(iVar2 + 0x17) = 0;
      *(undefined1 *)(iVar2 + 0x19) = 5;
      uVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = isIRQinterruptsEnabled();
      }
      if ((uVar7 & 1) == 0) {
        disableIRQinterrupts();
      }
      *(int *)(iVar2 + 4) = iVar4;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined2 *)(iVar2 + 0x14) = 0x8000;
      *(uint *)(iVar2 + 0xc) = (uint)*(ushort *)(iVar2 + 0x48) * 2 + iVar4 & 0xfffffff;
      iVar4 = func_0x000d6280(iVar2);
      if (iVar4 == 0) {
        *(undefined1 *)(iVar2 + 0x4a) = 0;
        uVar3 = 0;
      }
      else {
        (*_DAT_00161990)(0,0,0);
        uVar3 = 0xc;
      }
      if ((uVar7 & 1) == 0) {
        enableIRQinterrupts();
      }
    }
  }
  return uVar3;
}



/* FUNCTION FUN_00101f40 @ 00101f40 */

void FUN_00101f40(void)

{
  if ((DAT_0010c3d4 != 0) && (*(char *)(DAT_0010c3d4 + 0x4b) == '\x01')) {
    FUN_00101a9c();
  }
  return;
}



/* FUNCTION entry_00101f60 @ 00101f60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00101f60(void)

{
  undefined1 uVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  
  func_0x0008801c();
  if (DAT_0010c2e8 != 1) {
    DAT_0010c2e8 = 2;
  }
  DAT_0016210e = (undefined1)DAT_0010c2e8;
  DAT_001620cc = 0;
  DAT_00162117 = 0xb;
  DAT_00162118 = 0xb;
  if (DAT_0010c2f0 == '\x02') {
    DAT_001620c8 = 0x60;
    DAT_001620c9 = 0;
    DAT_001620ca = 0x20;
    DAT_001620cb = 0x10;
  }
  else if (DAT_0010c2f0 == '\x01') {
    DAT_001620c8 = 0x60;
    DAT_001620c9 = 0x20;
    DAT_001620ca = 0x20;
    DAT_001620cb = 0x10;
  }
  DAT_0010c3d4 = 0;
  cVar5 = '\0';
  bVar2 = false;
  bVar3 = false;
  do {
    cVar5 = cVar5 + '\x01';
    if (cVar5 == '\x01') {
      iVar7 = FUN_001005ec(0xc);
      uVar6 = FUN_001005ec(0xd);
      uVar6 = uVar6 & 0xffff;
      func_0x000841b0("bd_addr:%x,%x\n",iVar7,uVar6);
    }
    else if (cVar5 == '\x02') {
      iVar7 = FUN_001005ec(7);
      uVar6 = FUN_001005ec(8);
      uVar6 = uVar6 & 0xffff;
      func_0x000841b0("wifimac_addr:%x,%x\n",iVar7,uVar6);
      bVar3 = true;
    }
    else {
      if (cVar5 != '\x03') goto LAB_00101ff4;
      iVar7 = CONCAT22(_DAT_081fc014,_DAT_081fc012);
      uVar6 = (uint)_DAT_081fc016;
      func_0x000841b0("flashmac_addr:%x,%x\n",iVar7,uVar6,_DAT_081fc018);
      bVar2 = true;
      bVar3 = false;
    }
  } while (uVar6 == 0 && iVar7 == 0);
  uVar1 = (undefined1)(uVar6 >> 8);
  if (bVar2) {
    _DAT_00161e74 =
         CONCAT13((char)((uint)iVar7 >> 0x10),
                  CONCAT12((char)((uint)iVar7 >> 0x18),CONCAT11((char)uVar6,uVar1)));
    _DAT_00161e78 = CONCAT11((char)iVar7,(char)((uint)iVar7 >> 8));
  }
  else {
    _DAT_00161e78 = CONCAT31(CONCAT21(DAT_00161e78_2,uVar1),(char)uVar6);
    _DAT_00161e74 = iVar7;
  }
  if (bVar3) {
    pcVar4 = &DAT_00161e74;
    do {
      cVar5 = *pcVar4;
      *pcVar4 = cVar5 + '\x01';
      if ((char)(cVar5 + '\x01') != '\0') break;
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 != &DAT_00161e78);
  }
  func_0x000abb4c(_DAT_00161e74,_DAT_00161e78);
LAB_00101ff4:
  DAT_0010bf30 = DAT_0010bf30 & 0xdf;
  return;
}



/* FUNCTION entry_00102100 @ 00102100 */

void entry_00102100(int param_1,undefined4 param_2,byte *param_3)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_1 == 0) {
    DAT_00162112 = DAT_00162112 & 0xfb;
    DAT_00162114 = DAT_00162114 & 0xbd;
    func_0x000904f8(0,param_2,param_3);
  }
  else {
    func_0x000904f8();
    if (param_1 == 2) {
      *param_3 = *param_3 & 0xf3;
      param_3[1] = param_3[1] & 0xfe;
    }
  }
  if ((DAT_0010c3d4 == 0) && (DAT_0010bd98 < 2)) {
    DAT_001620f4 = 1;
    local_14 = 0;
    local_24 = 0x5c;
    local_20 = 0x66;
    local_1c = func_0x000d8254(35000,0x271);
    local_18 = func_0x000d8254(0x4074,0x271);
    FUN_00101e38(&local_24);
  }
  return;
}



/* FUNCTION FUN_001021b8 @ 001021b8 */

bool FUN_001021b8(int param_1)

{
  return (*(uint *)(*(int *)(&DAT_0016a258 + param_1 * 4) + 0x184) & 0xff00ff00) == 0x1000100;
}



/* FUNCTION FUN_001021e8 @ 001021e8 */

char FUN_001021e8(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  cVar1 = '\0';
  do {
    if (*(int *)(iVar2 * 4 + 0x16272c) != 0) {
      cVar1 = cVar1 + '\x01';
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 7);
  return cVar1;
}



/* FUNCTION FUN_0010220c @ 0010220c */

char FUN_0010220c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte local_14 [4];
  
  uVar4 = param_3 >> 8;
  iVar3 = *(int *)(&DAT_0016a258 + uVar4 * 4);
  uVar2 = func_0x00082754(param_3);
  if (uVar2 == 1) {
    if (*(char *)(iVar3 + 0x4c) == '\0') {
      if (*(char *)(iVar3 + 0x4b) != '\0') {
        *(undefined1 *)(iVar3 + 0x4b) = 0;
      }
      if (*(char *)(iVar3 + 0x4f) == '\0') {
        local_14[0] = *(byte *)(iVar3 + 0x36) & 1 | 0x3e;
        local_14[1] = 0;
        func_0x000a96f4(uVar4,local_14);
        func_0x000841b0("INCR_PWR_REQ\n");
        func_0x00082694(param_3,0x59);
        cVar1 = '\0';
      }
      else {
        local_14[0] = *(byte *)(iVar3 + 0x36) | 0xfe;
        local_14[1] = 0x1f;
        local_14[2] = 1;
        func_0x000a96f4(uVar4);
        func_0x000841b0("PWR_CTRL_REQ\n");
        func_0x0009a170(param_3);
        func_0x00082694(param_3,0x58);
        cVar1 = '\0';
      }
    }
    else {
      func_0x000841b0("remote_max_pwr\n");
      cVar1 = '\0';
    }
  }
  else {
    cVar1 = '\0';
    if (1 < uVar2) {
      if (uVar2 < 0x1a) {
        cVar1 = (uVar2 < 0x16) << 1;
      }
      else {
        cVar1 = (1 < (uVar2 - 0x58 & 0xff)) * '\x02';
      }
    }
  }
  return cVar1;
}



/* FUNCTION FUN_001022e8 @ 001022e8 */

void FUN_001022e8(uint param_1,int param_2,undefined4 param_3,int param_4,byte param_5)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  
  uVar1 = (uint)param_5;
  if (param_1 < 0x4f) {
    if (uVar1 == 0xff) {
      uVar1 = (uint)(byte)(&DAT_0010c4e5)[param_1];
    }
    if (uVar1 < 0x11) {
      cVar3 = '\0';
      cVar2 = '\x03';
    }
    else if (uVar1 < 0x19) {
      cVar3 = '\x01';
      cVar2 = '\x02';
    }
    else if (uVar1 < 0x21) {
      cVar3 = '\x02';
      cVar2 = '\x01';
    }
    else {
      cVar3 = '\x03';
      cVar2 = '\0';
    }
    if (param_2 == 0) {
      if (-6 < *(char *)(param_1 + 0x16a45c)) {
        *(char *)(param_1 + 0x16a45c) = *(char *)(param_1 + 0x16a45c) - cVar3;
      }
    }
    else {
      (&DAT_0010c447)[param_1] = (char)param_4;
      (&DAT_0010c3f8)[param_1] = (char)((char)(&DAT_0010c3f8)[param_1] + param_4 >> 1);
      (&DAT_0010c4e5)[param_1] = (char)uVar1;
      (&DAT_0010c496)[param_1] = (byte)((int)((byte)(&DAT_0010c496)[param_1] + uVar1) >> 1);
      if (*(char *)(param_1 + 0x16a45c) < '\x06') {
        *(char *)(param_1 + 0x16a45c) = cVar2 + *(char *)(param_1 + 0x16a45c);
      }
    }
    *(undefined4 *)((param_1 + 2) * 4 + 0x16a318) = param_3;
  }
  return;
}



/* FUNCTION entry_00102398 @ 00102398 */

undefined4 entry_00102398(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  pcVar8 = &DAT_00169e98;
  uVar9 = 0;
  bVar5 = false;
  do {
    if ((*pcVar8 == '\x03') && (pcVar8[1] == '\0')) {
      func_0x00082018(0x608,(uVar9 & 0xff) << 8 | 1,0);
      bVar5 = true;
    }
    uVar9 = uVar9 + 1;
    pcVar8 = pcVar8 + 9;
  } while (uVar9 != 7);
  if (bVar5) {
    iVar1 = func_0x000ab570();
    iVar2 = func_0x00090820();
    iVar3 = func_0x000abbb0();
    uVar9 = 0;
    do {
      uVar11 = uVar9 & 7;
      uVar10 = (uVar9 & 0x7ff) >> 3;
      if (((int)(uint)*(byte *)(iVar2 + uVar10) >> uVar11) << 0x1f < 0) {
        iVar4 = func_0x00090808();
        if (iVar4 != 0) {
          if ((iVar1 - *(int *)(iVar3 + uVar9 * 4) & 0xfffffffU) < 0x3200) {
            if (*(char *)(iVar3 + 0x13c + uVar9) < -1) {
              *(byte *)(uVar10 + 0x16a004) = *(byte *)(uVar10 + 0x16a004) & ~(byte)(1 << uVar11);
              goto LAB_001024d0;
            }
            *(byte *)(uVar10 + 0x16a004) = *(byte *)(uVar10 + 0x16a004) | (byte)(1 << uVar11);
          }
          else {
            *(undefined1 *)(iVar3 + 0x13c + uVar9) = 0;
          }
        }
        pbVar6 = (byte *)(uVar10 + 0x169fbe);
        iVar4 = 0;
        do {
          if (((int)(uint)*pbVar6 >> (uVar9 & 6) & 3U) == 3) {
            *(byte *)(uVar10 + 0x16a004) = *(byte *)(uVar10 + 0x16a004) & ~(byte)(1 << uVar11);
            if (iVar4 != 7) goto LAB_001024d0;
            break;
          }
          iVar4 = iVar4 + 1;
          pbVar6 = pbVar6 + 10;
        } while (iVar4 != 7);
        if ((uVar11 - 2 < 2) || (uVar11 - 5 < 2)) {
          if (32000 < (iVar1 - *(int *)(iVar3 + uVar9 * 4) & 0xfffffffU)) {
LAB_001025ae:
            *(byte *)(uVar10 + 0x16a004) = *(byte *)(uVar10 + 0x16a004) | (byte)(1 << uVar11);
          }
        }
        else if (64000 < (iVar1 - *(int *)(iVar3 + uVar9 * 4) & 0xfffffffU)) goto LAB_001025ae;
      }
      else {
        *(byte *)(uVar10 + 0x16a004) = *(byte *)(uVar10 + 0x16a004) & ~(byte)(1 << uVar11);
      }
LAB_001024d0:
      uVar9 = uVar9 + 1;
    } while (uVar9 != 0x4f);
    uVar9 = func_0x00084278(0x16a004);
    if (uVar9 < 0x14) {
      uVar10 = 0;
      iVar1 = 0;
      do {
        uVar11 = func_0x000d8c60();
        uVar11 = uVar11 & 0x7f;
        if (0x4e < uVar11) {
          uVar11 = uVar11 - 0x4f;
        }
        uVar7 = uVar11 >> 3;
        if ((-1 < ((int)(uint)*(byte *)(uVar7 + 0x16a004) >> (uVar11 & 7)) << 0x1f) &&
           (((int)(uint)*(byte *)(iVar2 + uVar7) >> (uVar11 & 7)) << 0x1f < 0)) {
          uVar10 = uVar10 + 1 & 0xff;
          if (((byte)(&DAT_0010c496)[uVar11] < 0x19) ||
             ((((0x14 - uVar9 & 0xff) <= uVar10 && ((byte)(&DAT_0010c496)[uVar11] < 0x21)) ||
              (0x13 < uVar10)))) {
            *(byte *)(uVar7 + 0x16a004) = *(byte *)(uVar7 + 0x16a004) | (byte)(1 << (uVar11 & 7));
            iVar1 = iVar1 + 1;
          }
        }
      } while (iVar1 < (int)(0x14 - uVar9));
    }
    func_0x00081e18(0x50a,0,100);
  }
  else {
    DAT_0016a00e = 0;
  }
  return 0;
}



/* FUNCTION FUN_001025d8 @ 001025d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001025d8(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 uVar4;
  char cVar5;
  short sVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  
  iVar18 = *(int *)(param_1 * 4 + 0x16272c);
  uVar12 = param_3 - 1U & 0xff;
  if (param_3 != 0) {
    uVar13 = param_1 << 8 | 1;
    do {
      iVar10 = func_0x000ab034(param_1);
      if (iVar10 == 0) break;
      iVar10 = (uint)DAT_0016a4be * 0xe;
      uVar1 = *(ushort *)(iVar10 + 0x40616992);
      uVar17 = (uint)uVar1;
      uVar2 = *(ushort *)(iVar10 + 0x40616994);
      uVar11 = (uint)*(ushort *)(iVar10 + 0x40616996);
      uVar3 = *(ushort *)(iVar10 + 0x40616998);
      uVar4 = (undefined1)uVar3;
      uVar14 = (uVar3 & 0x7fff) >> 8;
      if (((200 < (param_2 - *(int *)(iVar18 + 0x6c) & 0xfffffffU)) &&
          (*(byte *)(iVar18 + 0xa7) < 0x78)) && (*(char *)(iVar18 + 0xa1) == '\0')) {
        *(byte *)(iVar18 + 0xa7) = *(byte *)(iVar18 + 0xa7) + 1;
      }
      if ((int)(uVar17 << 0x1f) < 0) {
LAB_001026e8:
        func_0x000aafdc();
        uVar11 = _DAT_4060010c;
        uVar8 = (*_DAT_00169270)(uVar4);
        iVar10 = (*_DAT_00169270)(uVar4);
        if (-0x46 < iVar10) {
          FUN_001022e8(uVar14,0,param_2,uVar8,uVar11 >> 8 & 0xff);
        }
      }
      else {
        *(int *)(iVar18 + 0x6c) = param_2;
        if ((uVar2 & 7) != 0) {
          sVar6 = (*_DAT_00169270)(uVar4);
          *(short *)(iVar18 + 0x98) = *(short *)(iVar18 + 0x98) + sVar6;
          *(char *)(iVar18 + 0x9a) = *(char *)(iVar18 + 0x9a) + '\x01';
        }
        if ((int)(uVar17 << 0x1e) < 0) goto LAB_001026e8;
        *(int *)(iVar18 + 0x70) = param_2;
        if ((-1 < (int)(uVar17 << 0x19)) || ((uVar2 & 7) == 0)) {
          if (((int)(uint)uVar2 >> 3 & 0xeU) == 0) {
            if (*(char *)(iVar18 + 0xa7) != '\0') {
              *(char *)(iVar18 + 0xa7) = *(char *)(iVar18 + 0xa7) + -1;
            }
          }
          else {
            if ((-1 < (short)uVar3) && (*(byte *)(iVar18 + 0xa7) < 0x78)) {
              *(byte *)(iVar18 + 0xa7) = *(byte *)(iVar18 + 0xa7) + 1;
            }
            if (-1 < (int)(uVar17 << 0x1b)) {
              if ((uVar1 & 0xa4) == 0) {
                if (-1 < (int)(uVar17 << 0x1c)) {
                  if (-1 < (short)uVar3) {
                    if (*(byte *)(iVar18 + 0xa7) < 0x78) {
                      *(undefined1 *)(iVar18 + 0xa7) = 2;
                    }
                    uVar17 = (int)(uint)uVar2 >> 3 & 0xf;
                    uVar16 = uVar11 & 3;
                    if (((uVar17 == 3) || (uVar17 == 8)) && (uVar16 == 3)) {
                      uVar1 = *(ushort *)((uint)DAT_0016a4be * 0xe + 0x4061699c);
                      uVar11 = (uVar11 & 0x1fff) >> 3;
                      puVar9 = (undefined1 *)func_0x00081f98(0x627,uVar13,0xff,uVar11 + 1);
                      *puVar9 = (char)uVar11;
                      func_0x000d8af0(puVar9 + 1,uVar1 + 0x40610000,uVar11);
                      func_0x00081fec(puVar9);
                    }
                    else if (((*(int *)(iVar18 + 0xec) == 0) && (uVar16 - 1 < 2)) &&
                            (uVar11 = (uVar11 & 0x1fff) >> 3, uVar11 != 0)) {
                      puVar7 = (undefined2 *)func_0x00081f98(0x629,uVar13,0xff,4);
                      *puVar7 = *(undefined2 *)(&DAT_4061699a + (uint)DAT_0016a4be * 0xe);
                      puVar7[1] = (ushort)((uVar2 & 7) == 0) * 0x4000 |
                                  (ushort)(uVar16 << 0xc) |
                                  ((ushort)puVar7[1] >> 10 & 3) << 10 | (ushort)uVar11;
                      func_0x00081fec();
                      *(undefined2 *)(&DAT_4061699a + (uint)DAT_0016a4be * 0xe) = 0;
                    }
                  }
                  goto LAB_001027d8;
                }
                func_0x00082018(0x62a,uVar13,0xff);
              }
              goto LAB_001026e8;
            }
          }
        }
LAB_001027d8:
        func_0x000aafdc();
        uVar11 = _DAT_4060010c;
        uVar8 = (*_DAT_00169270)(uVar4);
        FUN_001022e8(uVar14,1,param_2,uVar8,uVar11 >> 8 & 0xff);
      }
      uVar12 = uVar12 - 1 & 0xff;
    } while (uVar12 != 0xff);
  }
  puVar15 = (ushort *)(param_1 * 0x62 + 0x4061650e);
  *puVar15 = *puVar15 & 0xff7f;
  iVar10 = func_0x0008c218();
  if (((iVar10 != 0) && (_DAT_4061699a == 0)) &&
     ((_DAT_406169a8 == 0 && ((_DAT_406169b6 == 0 && (_DAT_406169c4 == 0)))))) {
    *puVar15 = *puVar15 & 0xff7f | 0x80;
  }
  if (((0x96 < *(byte *)(iVar18 + 0x9a)) && (*(int *)(iVar18 + 0xec) == 0)) &&
     (*(char *)(iVar18 + 0xac) != '\0')) {
    *(undefined1 *)(iVar18 + 0x9b) = 0;
    if (((int)((uint)DAT_00162111 << 0x1d) < 0) && (DAT_0010c30e != '\0')) {
      func_0x00082018(0x62f,param_1 << 8 | 1,0xff);
      cVar5 = func_0x000d8368((int)*(short *)(iVar18 + 0x98),*(undefined1 *)(iVar18 + 0x9a));
      *(char *)(iVar18 + 0x9b) = cVar5 - DAT_00169283;
      DAT_0010c30e = DAT_0010c30e + -1;
    }
    *(undefined1 *)(iVar18 + 0x9a) = 0;
    *(undefined2 *)(iVar18 + 0x98) = 0;
  }
  return;
}



/* FUNCTION entry_0010298c @ 0010298c */

void entry_0010298c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_001021b8();
  if (iVar1 == 0) {
    DAT_00162111 = DAT_00162111 & 0xfb;
    FUN_001025d8(param_1,param_2,param_3);
    DAT_00162111 = DAT_00162111 | 4;
  }
  else {
    FUN_001025d8(param_1,param_2,param_3);
  }
  iVar1 = *(int *)(param_1 * 4 + 0x16272c);
  if (4 < *(byte *)(iVar1 + 0xa7)) {
    *(undefined1 *)(iVar1 + 0xa7) = 4;
  }
  iVar2 = FUN_001015a0();
  if ((iVar2 != 0) && (iVar2 = func_0x000b4830(), iVar2 == 0)) {
    if ((*(char *)(iVar1 + 0x9f) == '\0') &&
       ((*(char *)(iVar1 + 0xa7) == '\0' && (*(char *)(iVar1 + 0xaa) != '\0')))) {
      *(undefined1 *)(iVar1 + 0xa7) = 1;
    }
    if (*(char *)(iVar1 + 0xa8) != '\0') {
      DAT_0010c35c = func_0x000ab570();
    }
    DAT_0010c358 = *(undefined4 *)(iVar1 + 4);
  }
  return;
}



/* FUNCTION FUN_00102a40 @ 00102a40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00102a40(void)

{
  _DAT_40343004 = 0xa000c1;
  _DAT_4058000c = 0x307f0014;
  return;
}



/* FUNCTION FUN_00102a70 @ 00102a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00102a70(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_0010c3b8 != '\x01') {
    if (param_1 == 1) {
      iVar1 = func_0x000ab570();
      if (DAT_0010c3b9 == '\0') {
        DAT_0010c3b9 = '\x01';
        DAT_0010c3bc = iVar1;
        if (((DAT_0010c3ba != '\x01') && (iVar1 = FUN_00101534(), iVar1 == 0)) &&
           (iVar1 = FUN_00101570(), iVar1 == 0)) {
          FUN_00102a40();
        }
      }
      else {
        uVar2 = iVar1 - DAT_0010c3bc & 0xfffffff;
        if (DAT_0010c3ba == '\0') {
          if (0x23 < uVar2) {
            DAT_0010c3ba = '\x01';
            DAT_0010c3b9 = '\0';
            _DAT_40343004 = 0xa000c0;
            DAT_0010c3bc = iVar1;
          }
        }
        else if ((DAT_0010c3ba == '\x01') && (0x3b < uVar2)) {
          DAT_0010c3ba = '\0';
          DAT_0010c3b9 = '\x01';
          DAT_0010c3bc = iVar1;
          iVar1 = FUN_00101534();
          if ((iVar1 == 0) && (iVar1 = FUN_00101570(), iVar1 == 0)) {
            FUN_00102a40();
          }
        }
      }
    }
    else if (param_1 == 2) {
      if ((DAT_0010c3b9 == '\x01') || (param_2 != 0)) {
        DAT_0010c3b9 = '\0';
        DAT_0010c3ba = '\0';
        DAT_0010c3bc = -1;
        _DAT_40343004 = 0xa000c0;
      }
    }
    else {
      (*_DAT_00161990)(0,0,0);
    }
  }
  return;
}



/* FUNCTION FUN_00102b44 @ 00102b44 */

undefined1 FUN_00102b44(int param_1,uint param_2,undefined2 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 * 4 + 0x16272c);
  if (*(char *)(iVar6 + 0xab) == '\0') {
    uVar4 = 0;
    uVar5 = 0;
    do {
      uVar3 = uVar4 & 0xff;
      if (((int)(uint)*(byte *)(iVar6 + 0x9c) >> (uVar4 & 0xff) & 1U) != 0) {
        if (param_2 <= *(ushort *)(uVar4 * 2 + 0xdc63c)) break;
        uVar5 = uVar3;
      }
      uVar3 = uVar5;
      uVar4 = uVar4 + 1;
      uVar5 = uVar3;
    } while (uVar4 != 6);
    uVar1 = *(undefined1 *)(uVar3 + 0xdc648);
    uVar5 = (uint)*(ushort *)(uVar3 * 2 + 0xdc63c);
    if (param_2 < uVar5) {
      uVar5 = param_2;
    }
    *param_3 = (short)uVar5;
  }
  else {
    iVar2 = func_0x000907fc();
    if (iVar2 == 0) {
      *(byte *)(iVar6 + 0x9d) = *(byte *)(iVar6 + 0x9d) & 0xab;
      if (0x2a7 < param_2) {
        param_2 = 0x2a7;
      }
      param_2 = param_2 & 0xffff;
    }
    uVar4 = 0;
    uVar5 = 0;
    do {
      uVar3 = uVar4 & 0xff;
      if (((int)(uint)*(byte *)(iVar6 + 0x9d) >> (uVar4 & 0xff) & 1U) != 0) {
        if (param_2 <= *(ushort *)(uVar4 * 2 + 0xdc650)) break;
        uVar5 = uVar3;
      }
      uVar3 = uVar5;
      uVar4 = uVar4 + 1;
      uVar5 = uVar3;
    } while (uVar4 != 7);
    uVar1 = *(undefined1 *)(uVar3 + 0xdc660);
    uVar5 = (uint)*(ushort *)(uVar3 * 2 + 0xdc650);
    if (param_2 < uVar5) {
      uVar5 = param_2;
    }
    *param_3 = (short)uVar5;
  }
  return uVar1;
}



/* FUNCTION entry_00102c10 @ 00102c10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00102c10(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  short local_2a [3];
  
  iVar8 = *(int *)(param_1 * 4 + 0x16272c);
  if (*(byte *)(iVar8 + 0xaf) < 2) {
    uVar6 = param_1 << 8;
    do {
      uVar10 = (uint)*(byte *)(iVar8 + 0x9e) * 2 + (uint)*(byte *)(iVar8 + 0xae) & 0xff;
      iVar3 = func_0x0008488c(iVar8 + 0x40);
      if (iVar3 == 0) {
        psVar7 = *(short **)(iVar8 + 0xec);
        if ((psVar7 == (short *)0x0) || ((char)psVar7[5] != '\0')) {
          if (*(char *)(iVar8 + 0xac) == '\0') break;
          sVar2 = *(short *)(iVar8 + 0x96);
          uVar11 = 1;
          if (sVar2 == 0) {
            while (iVar3 = func_0x0008488c(iVar8 + 0x48), iVar3 != 0) {
              if ((((*(ushort *)(iVar8 + 0x88) == 0) || (*(int *)(iVar3 + 4) == -1)) ||
                  (uVar5 = param_2 - *(int *)(iVar3 + 4) & 0xfffffff, 0x8000000 < uVar5)) ||
                 (uVar5 <= (uint)*(ushort *)(iVar8 + 0x88) * 2)) {
                uVar1 = *(ushort *)(iVar3 + 10);
                uVar5 = (uVar1 & 0x3fff) >> 0xc;
                uVar11 = (ushort)uVar5;
                if (*(int *)(iVar8 + 0x90) == 0) {
                  *(int *)(iVar8 + 0x90) = iVar3;
                }
                else {
                  if (*(int *)(iVar8 + 0x8c) != 0) {
                    (*_DAT_00161990)(0,0,0,_DAT_00161990,param_1,_DAT_00161990);
                  }
                  *(int *)(iVar8 + 0x8c) = iVar3;
                }
                *(ushort *)(iVar8 + 0x96) = uVar1 & 0x3ff;
                *(undefined2 *)(iVar8 + 0x94) = *(undefined2 *)(iVar3 + 8);
                if (uVar5 != 1) {
                  uVar11 = 2;
                }
                goto LAB_00102e44;
              }
              puVar4 = (undefined1 *)func_0x00081f98(0x62b,uVar6 | 1,0xff,1);
              *puVar4 = 1;
              func_0x00081fec();
              func_0x0008c1e4(*(undefined2 *)(iVar3 + 8));
            }
            uVar11 = 1;
LAB_00102e44:
            sVar2 = *(short *)(iVar8 + 0x96);
            if (sVar2 == 0) break;
          }
          sVar2 = FUN_00102b44(param_1,sVar2,local_2a);
          iVar3 = uVar10 * 10;
          *(ushort *)(iVar3 + 0x406169ca) = *(ushort *)(iVar3 + 0x406169ca) & 0xff87 | sVar2 << 3;
          *(ushort *)(iVar3 + 0x406169cc) = uVar11 | local_2a[0] << 3 | 4;
          *(undefined2 *)(iVar3 + 0x406169ce) = *(undefined2 *)(iVar8 + 0x94);
          *(ushort *)(iVar3 + 0x406169c8) = *(ushort *)(iVar3 + 0x406169c8) & 0x7fff;
          *(short *)(iVar8 + 0x96) = *(short *)(iVar8 + 0x96) - local_2a[0];
          *(short *)(iVar8 + 0x94) = local_2a[0] + *(short *)(iVar8 + 0x94);
          *(bool *)(iVar8 + 0xae) = *(char *)(iVar8 + 0xae) == '\0';
          *(char *)(iVar8 + 0xaf) = *(char *)(iVar8 + 0xaf) + '\x01';
        }
        else {
          if ((*(char *)(iVar8 + 0xac) == '\0') || (*(byte *)(psVar7 + 1) - 5 < 4)) break;
          sVar2 = *psVar7;
          iVar3 = uVar10 * 10;
          *(ushort *)(iVar3 + 0x406169ca) =
               (*(byte *)((int)psVar7 + 7) & 0xf) << 3 | *(ushort *)(iVar3 + 0x406169ca) & 0xff87;
          *(ushort *)(iVar3 + 0x406169cc) = sVar2 << 3 | 5;
          *(undefined2 *)(iVar3 + 0x406169ce) = *(undefined2 *)(*(int *)(iVar8 + 0xec) + 8);
          *(ushort *)(iVar3 + 0x406169c8) = *(ushort *)(iVar3 + 0x406169c8) & 0x7fff;
          *(bool *)(iVar8 + 0xae) = *(char *)(iVar8 + 0xae) == '\0';
          *(char *)(iVar8 + 0xaf) = *(char *)(iVar8 + 0xaf) + '\x01';
        }
      }
      else {
        iVar9 = uVar10 * 10;
        *(ushort *)(iVar9 + 0x406169ca) = *(ushort *)(iVar9 + 0x406169ca) & 0xff87 | 0x18;
        *(ushort *)(iVar9 + 0x406169cc) = (ushort)*(byte *)(iVar3 + 6) << 3 | 7;
        *(undefined2 *)(iVar9 + 0x406169d0) = *(undefined2 *)(iVar3 + 4);
        *(ushort *)(iVar9 + 0x406169c8) = *(ushort *)(iVar9 + 0x406169c8) & 0x7fff;
        *(bool *)(iVar8 + 0xae) = *(char *)(iVar8 + 0xae) == '\0';
        *(char *)(iVar8 + 0xaf) = *(char *)(iVar8 + 0xaf) + '\x01';
      }
    } while (*(byte *)(iVar8 + 0xaf) < 2);
  }
  if ((*(char *)(iVar8 + 0xaf) != '\0') && (*(char *)(iVar8 + 0xa8) == '\0')) {
    *(undefined1 *)(iVar8 + 0xa8) = 1;
  }
  return;
}



/* FUNCTION FUN_00102ebc @ 00102ebc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00102ebc(void)

{
  return _DAT_00162718 != 0 || _DAT_0016270c != 0;
}



/* FUNCTION FUN_00102ed8 @ 00102ed8 */

void FUN_00102ed8(void)

{
  func_0x000a96f4();
  return;
}



/* FUNCTION FUN_00102f28 @ 00102f28 */

void FUN_00102f28(uint param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1 >> 8;
  iVar3 = *(int *)(&DAT_0016a258 + uVar2 * 4);
  if (*(char *)(iVar3 + 0x36) == '\0') {
    func_0x000b57ec(param_1 >> 8 & 0xff);
  }
  if (*(char *)(uVar2 * 0x3c + 0x16a0c1) != '\0') {
    puVar1 = (undefined1 *)func_0x00081f98(0x1103,0,0x14,8,param_4);
    *puVar1 = param_2;
    *(short *)(puVar1 + 2) = (short)(param_1 >> 8) + 0x80;
    *(undefined2 *)(puVar1 + 6) = 0;
    puVar1[4] = *(undefined1 *)(iVar3 + 0x3c);
    func_0x000d39c0();
    *(undefined1 *)(uVar2 * 0x3c + 0x16a0c1) = 0;
  }
  func_0x00082694(param_1,1);
  return;
}



/* FUNCTION entry_00102fa0 @ 00102fa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00102fa0(uint param_1,uint param_2,uint param_3,uint param_4,ushort param_5,
                   ushort param_6)

{
  undefined2 uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 extraout_r1;
  undefined2 extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint local_60;
  uint local_58;
  int local_54;
  uint local_50;
  short local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  int local_3c;
  short local_38;
  undefined1 local_36;
  byte local_35;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  uVar8 = (uint)param_5;
  uVar9 = (uint)param_6;
  uVar10 = param_1 >> 8;
  iVar11 = *(int *)(&DAT_0016a258 + uVar10 * 4);
  func_0x00081f08(0x605,param_1);
  if (((((param_4 - 6 & 0xffff) < 0x53b) && (-1 < (int)((param_3 | param_4) << 0x1f))) &&
      (param_3 < param_4)) &&
     (((uVar8 != 0 && (uVar8 <= param_4 >> 1)) &&
      ((uVar9 < 0x29 && ((uVar9 + uVar8) * 2 < param_4)))))) {
    iVar4 = func_0x00082754(param_1);
    if (iVar4 == 1) {
      *(undefined1 *)(uVar10 * 0x3c + 0x16a0c1) = 0;
    }
    iVar4 = uVar10 * 0x3c;
    uVar1 = (undefined2)param_4;
    *(undefined2 *)(iVar4 + 0x16a0b4) = uVar1;
    *(undefined2 *)(iVar4 + 0x16a0b6) = uVar1;
    *(ushort *)(iVar4 + 0x16a0bc) = param_5;
    *(undefined2 *)(iVar4 + 0x16a0b8) = uVar1;
    *(short *)(iVar4 + 0x16a0ba) = (short)param_3;
    *(ushort *)(iVar4 + 0x16a0be) = param_6;
    *(char *)(iVar4 + 0x16a0c0) = (char)param_2;
    local_60 = 0;
    if (*(char *)(iVar11 + 0x36) == '\x01') {
      local_60 = func_0x000b3450(uVar10 & 0xff);
      local_60 = local_60 >> 1;
    }
    uVar7 = uVar8;
    if (2 < uVar8) {
      uVar7 = 2;
    }
    local_54 = uVar7 + *(byte *)(iVar11 + 0x36);
    local_3c = uVar8 << 1;
    local_36 = 0;
    local_4c = (short)(param_1 >> 8) + 0x80;
    local_35 = (byte)local_60 & 1;
    local_58 = param_4;
    local_48 = param_4;
    local_44 = param_4;
    local_40 = local_54;
    local_38 = local_4c;
    if (*(byte *)(iVar11 + 0x36) != 0) {
      param_3 = func_0x000a9174(param_3,param_4,local_60);
    }
    uVar7 = local_58;
    local_50 = param_3;
    if (*(char *)(iVar11 + 0x36) == '\x01') {
      iVar4 = local_58 - 1;
      if (local_58 == 0) {
        (*_DAT_00161990)(0,0);
      }
      func_0x000d8360(iVar4 + param_3,uVar7);
      local_35 = local_35 ^ 1;
      local_40 = local_40 + 3;
      local_3c = local_3c + 3;
      local_54 = local_54 + 3;
      local_50 = extraout_r1_01;
    }
    local_30 = local_50;
    local_2c = local_50;
    local_34 = local_58;
    iVar5 = func_0x000d7b14(&local_58);
    iVar4 = 0;
    if (iVar5 != 0) {
      iVar4 = func_0x00082754(param_1);
      if (iVar4 == 1) {
        iVar4 = func_0x000d7a38(&local_48);
        if (iVar4 == 0) {
          iVar4 = 2;
        }
        else {
          iVar4 = 1;
        }
      }
      else {
        iVar4 = 1;
      }
    }
    iVar5 = uVar10 * 0x3c;
    *(uint *)(iVar5 + 0x16a0dc) = local_30;
    *(uint *)(iVar5 + 0x16a0d8) = local_34;
    *(int *)(iVar5 + 0x16a0e0) = local_40;
    *(int *)(iVar5 + 0x16a0e4) = local_3c;
    *(short *)(iVar5 + 0x16a0e8) = local_38;
    *(undefined4 *)(iVar5 + 0x16a0ec) = 0;
    *(undefined1 *)(iVar5 + 0x16a0ea) = 0;
    if (*(char *)(iVar11 + 0x36) == '\0') {
      uVar7 = local_30 & 0xffff;
    }
    else {
      uVar3 = func_0x000a91a4(local_30,local_34,local_60);
      uVar7 = (uint)uVar3;
    }
    uVar2 = local_34;
    *(short *)(uVar10 * 0x3c + 0x16a0ba) = (short)uVar7;
    if (*(char *)(iVar11 + 0x36) == '\x01') {
      if (local_34 == 0) {
        (*_DAT_00161990)(0,0);
      }
      func_0x000d8360(uVar7 + 1,uVar2);
      *(undefined2 *)(uVar10 * 0x3c + 0x16a0ba) = extraout_r1;
    }
    if (*(short *)(iVar11 + 0x364) != -1) {
      iVar5 = func_0x00099940(uVar10 & 0xff);
      uVar7 = local_34;
      if (iVar5 == 0) {
        (*_DAT_00161990)(0,0);
      }
      func_0x000d8360(uVar7,iVar5);
      if (extraout_r1_02 == 0) {
        uVar7 = (uint)*(ushort *)(uVar10 * 0x3c + 0x16a0ba);
        uVar6 = func_0x000999dc(uVar10 & 0xff,uVar7,uVar7 + (local_2c - local_30) & 0xffff);
        uVar7 = local_34;
        if (local_34 == 0) {
          (*_DAT_00161990)(0,0);
        }
        func_0x000d8360(uVar6,uVar7);
        *(undefined2 *)(uVar10 * 0x3c + 0x16a0ba) = extraout_r1_00;
      }
    }
    if (iVar4 == 1) {
      func_0x000a979a(uVar10,0x17,0x20,*(undefined1 *)(iVar11 + 0x39));
      FUN_00102f28(param_1,0x20);
    }
    else if (iVar4 == 2) {
      if (*(char *)(iVar11 + 0x36) == '\0') {
        func_0x000b3140(uVar10 & 0xff,*(undefined2 *)(uVar10 * 0x3c + 0x16a0ba),param_4,uVar8,uVar9,
                        (param_2 & 3) >> 1);
      }
      FUN_00102ed8(uVar10 & 0xff);
      func_0x0009a170(param_1);
      func_0x00082694(param_1,0x2e);
    }
    else if (iVar4 == 0) {
      func_0x000a975c(uVar10,0x17,*(undefined1 *)(iVar11 + 0x39));
      func_0x00082694(param_1,0x2f);
    }
    else {
      (*_DAT_00161990)(0,0);
    }
  }
  else {
    func_0x000a979a(uVar10,0x17,0x12,*(undefined1 *)(iVar11 + 0x39));
  }
  return;
}



/* FUNCTION entry_0010330c @ 0010330c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010330c(uint param_1,uint param_2,uint param_3,uint param_4,undefined2 param_5)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 extraout_r1;
  undefined2 extraout_r1_00;
  int iVar7;
  int extraout_r1_01;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  short local_30;
  undefined1 local_2e;
  byte local_2d;
  int local_2c;
  uint local_28;
  int local_24;
  
  uVar8 = param_1 >> 8;
  iVar9 = *(int *)(&DAT_0016a258 + uVar8 * 4);
  iVar7 = uVar8 * 0x3c;
  *(short *)(iVar7 + 0x16a0b4) = (short)param_2;
  *(short *)(iVar7 + 0x16a0b6) = (short)param_3;
  *(short *)(iVar7 + 0x16a0bc) = (short)param_4;
  *(undefined2 *)(iVar7 + 0x16a0be) = param_5;
  uVar10 = 0;
  if (*(char *)(iVar9 + 0x36) == '\x01') {
    uVar10 = func_0x000b3450(uVar8 & 0xff);
  }
  *(undefined1 *)(uVar8 * 0x3c + 0x16a0c0) = 0;
  iVar7 = func_0x000ab570();
  if ((int)((iVar7 + uVar10) * 0x10) < 0) {
    *(undefined1 *)(uVar8 * 0x3c + 0x16a0c0) = 2;
  }
  local_38 = param_4;
  if (2 < param_4) {
    local_38 = 2;
  }
  local_34 = param_4 << 1;
  local_2e = 0;
  sVar1 = (short)(param_1 >> 8) + 0x80;
  local_2d = (byte)(uVar10 >> 1) & 1;
  local_40 = param_3;
  local_3c = param_2;
  local_30 = sVar1;
  if (*(short *)(iVar9 + 0x364) != -1) {
    local_40 = param_3;
    local_3c = param_2;
    uVar3 = func_0x00099940(uVar8 & 0xff);
    if (uVar3 < local_40) {
      iVar7 = func_0x000d8254(local_40,uVar3);
      uVar3 = (iVar7 + 1) * uVar3 & 0xffff;
    }
    if (uVar3 <= local_3c) {
      local_40 = uVar3;
      local_3c = uVar3;
    }
  }
  if (*(char *)(iVar9 + 0x36) == '\x01') {
    local_2d = local_2d ^ 1;
    local_38 = local_38 + 3;
    local_34 = local_34 + 3;
  }
  iVar7 = func_0x000d7a38(&local_40);
  if (iVar7 == 0) {
    iVar7 = uVar8 * 0x3c;
    *(uint *)(iVar7 + 0x16a0dc) = local_28;
    *(int *)(iVar7 + 0x16a0d8) = local_2c;
    *(uint *)(iVar7 + 0x16a0e0) = local_38;
    *(int *)(iVar7 + 0x16a0e4) = local_34;
    *(short *)(iVar7 + 0x16a0e8) = local_30;
    *(undefined4 *)(iVar7 + 0x16a0ec) = 0;
    *(undefined1 *)(iVar7 + 0x16a0ea) = 0;
    if (*(char *)(iVar9 + 0x36) == '\0') {
      uVar10 = local_28 & 0xffff;
    }
    else {
      uVar2 = func_0x000a91a4(local_28,local_2c,uVar10 >> 1,*(char *)(iVar9 + 0x36),local_34);
      uVar10 = (uint)uVar2;
    }
    iVar7 = local_2c;
    *(short *)(uVar8 * 0x3c + 0x16a0ba) = (short)uVar10;
    *(short *)(uVar8 * 0x3c + 0x16a0b8) = (short)local_2c;
    if (*(char *)(iVar9 + 0x36) == '\x01') {
      if (local_2c == 0) {
        (*_DAT_00161990)(0,0,0);
      }
      func_0x000d8360(uVar10 + 1,iVar7);
      *(undefined2 *)(uVar8 * 0x3c + 0x16a0ba) = extraout_r1;
    }
    if (*(short *)(iVar9 + 0x364) != -1) {
      iVar5 = func_0x00099940(uVar8 & 0xff);
      iVar7 = local_2c;
      if (iVar5 == 0) {
        (*_DAT_00161990)(0,0,0);
      }
      func_0x000d8360(iVar7,iVar5);
      if (extraout_r1_01 == 0) {
        uVar10 = (uint)*(ushort *)(uVar8 * 0x3c + 0x16a0ba);
        uVar6 = func_0x000999dc(uVar8 & 0xff,uVar10,uVar10 + (local_24 - local_28) & 0xffff);
        if (local_2c == 0) {
          (*_DAT_00161990)(0,0,0);
        }
        func_0x000d8360(uVar6,local_2c);
        *(undefined2 *)(uVar8 * 0x3c + 0x16a0ba) = extraout_r1_00;
      }
    }
    *(undefined1 *)(uVar8 * 0x3c + 0x16a0c1) = 1;
    if (*(char *)(iVar9 + 0x36) == '\0') {
      func_0x000996f8(uVar8 & 0xff,0x17,0,1);
    }
    FUN_00102ed8(uVar8 & 0xff);
    func_0x0009a170(param_1);
    func_0x00082694(param_1,0x2e);
  }
  else {
    puVar4 = (undefined1 *)func_0x00081f98(0x1103,0,0x14,8);
    *puVar4 = 0x20;
    *(short *)(puVar4 + 2) = sVar1;
    *(undefined2 *)(puVar4 + 6) = 0;
    puVar4[4] = *(undefined1 *)(iVar9 + 0x3c);
    func_0x000d39c0();
  }
  return;
}



/* FUNCTION FUN_001035b0 @ 001035b0 */

char FUN_001035b0(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  cVar3 = '\0';
  do {
    iVar4 = *(int *)(iVar5 * 4 + 0x16272c);
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0xa1) == '\0')) {
      cVar1 = *(char *)(iVar4 + 0xaf);
      cVar2 = func_0x00084a54(iVar4 + 0x48);
      cVar3 = cVar3 + cVar1 + cVar2;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 7);
  return cVar3;
}



/* FUNCTION entry_00103610 @ 00103610 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00103610(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  byte local_2c;
  
  iVar7 = *(int *)(&DAT_00162748 + param_1 * 4);
  if (iVar7 == 0) {
    (*_DAT_00161990)(0,0,0);
    return;
  }
  if (*(char *)(iVar7 + 0x4b) != '\0') {
    (*_DAT_00161990)(0,0,0);
  }
  iVar1 = func_0x0008488c(iVar7 + 0x50);
  iVar2 = func_0x0008c44c(param_1,0);
  iVar6 = param_1 * 0x20;
  uVar5 = -(*(int *)(iVar6 + 0x406005d0) >> 0x1f);
  if ((*(byte *)(iVar7 + 0x49) ^ 1) == uVar5) {
    puVar10 = (uint *)(iVar6 + 0x406005d8);
    uVar4 = *puVar10 >> 0x10;
    puVar9 = (uint *)(iVar6 + 0x406005dc);
    uVar8 = *puVar9 >> 0x10;
    local_2c = (byte)((*(uint *)(iVar6 + 0x406005d4) & 0xfffff) >> 0x12);
    *puVar10 = *puVar10 & 0xffff;
    *puVar9 = *puVar9 & 0xffff;
  }
  else {
    puVar10 = (uint *)(iVar6 + 0x406005d8);
    uVar4 = *puVar10 & 0xffff;
    puVar9 = (uint *)(iVar6 + 0x406005dc);
    uVar8 = *puVar9 & 0xffff;
    local_2c = (byte)((uint)*(undefined4 *)(iVar6 + 0x406005d4) >> 0x10) & 3;
    *puVar10 = *puVar10 & 0xffff0000;
    *puVar9 = *puVar9 & 0xffff0000;
  }
  if (iVar1 == 0) {
    if (iVar2 == 0) goto LAB_001036f2;
    if (uVar5 != 0) goto LAB_00103770;
  }
  else {
    if (uVar5 != 0) {
      *(uint *)(iVar6 + 0x406005d8) =
           *(uint *)(iVar6 + 0x406005d8) & 0xffff0000 | (uint)*(ushort *)(iVar1 + 4);
      if (iVar2 == 0) goto LAB_001036f2;
LAB_00103770:
      *(uint *)(iVar6 + 0x406005dc) =
           (uint)(ushort)(*(short *)(iVar2 + 4) + 4) | *(uint *)(iVar6 + 0x406005dc) & 0xffff0000;
      goto LAB_001036f2;
    }
    *(uint *)(iVar6 + 0x406005d8) =
         (uint)*(ushort *)(iVar1 + 4) << 0x10 | *(uint *)(iVar6 + 0x406005d8) & 0xffff;
    if (iVar2 == 0) goto LAB_001036f2;
  }
  *(uint *)(iVar6 + 0x406005dc) =
       (*(ushort *)(iVar2 + 4) + 4) * 0x10000 | *(uint *)(iVar6 + 0x406005dc) & 0xffff;
LAB_001036f2:
  if (uVar4 != 0) {
    func_0x0008c400(param_1,uVar4);
    func_0x00082018(0x636,(uint)*(byte *)(iVar7 + 0x46) << 8 | 1,0xff);
  }
  if (uVar8 != 0) {
    puVar3 = (undefined2 *)func_0x00081f98(0x635,(uint)*(byte *)(iVar7 + 0x46) << 8 | 1,0xff,6);
    *puVar3 = (short)uVar8;
    *(char *)(puVar3 + 1) = (*(char *)(iVar7 + 0x58) + '\x01') * (char)*(undefined2 *)(iVar7 + 0x38)
    ;
    *(byte *)((int)puVar3 + 3) = local_2c;
    *(char *)(puVar3 + 2) = (char)param_1;
    func_0x00081fec();
  }
  return;
}



/* FUNCTION entry_0010380c @ 0010380c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0010380c(undefined4 param_1,ushort *param_2,uint param_3)

{
  int iVar1;
  ushort *puVar2;
  
  iVar1 = func_0x00082754(param_3);
  if ((iVar1 == 0) || ((iVar1 - 0x16U & 0xff) < 4)) {
    func_0x0008c474((char)param_2[2],*param_2 - 4);
  }
  else {
    puVar2 = (ushort *)func_0x00081f98(0x1107,param_3 >> 8,param_3,6);
    puVar2[2] = *param_2;
    *(char *)(puVar2 + 1) = (char)param_2[1];
    *puVar2 = ((byte)param_2[2] + 1) * 0x100 + (short)(param_3 >> 8) + 0x80;
    if ((*(byte *)((int)param_2 + 3) & 0xfc) != 0) {
      (*_DAT_00161994)(0x3000,*(byte *)((int)param_2 + 3),0,0);
    }
    *puVar2 = *puVar2 & 0xcfff | (ushort)*(byte *)((int)param_2 + 3) << 0xc;
    if (*(char *)((int)param_2 + 3) != '\0') {
      func_0x000800f0(*param_2 + 0x40610000,0,(char)param_2[1]);
    }
    func_0x000d39c0(puVar2);
  }
  return 0;
}



/* FUNCTION FUN_001038b0 @ 001038b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001038b0(void)

{
  int iVar1;
  
  iVar1 = _DAT_00162748;
  if (_DAT_00162748 == 0) {
    iVar1 = _DAT_0016274c;
  }
  return *(undefined4 *)(iVar1 + 0x34);
}



/* FUNCTION FUN_001038c4 @ 001038c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001038c4(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  char cVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  byte bVar17;
  
  iVar3 = DAT_0010c3d4;
  *(undefined2 *)(DAT_0010c3d4 + 0x14) = 0x8000;
  *(uint *)(iVar3 + 0xc) = (uint)*(ushort *)(iVar3 + 0x48) * 2 + *(int *)(iVar3 + 0x44) & 0xfffffff;
  iVar8 = func_0x000ab570();
  iVar5 = _DAT_0016271c;
  iVar4 = _DAT_00162718;
  iVar9 = _DAT_00162714;
  iVar10 = _DAT_0016270c;
  iVar16 = 0;
  bVar7 = 0;
  bVar17 = 0;
  bVar2 = false;
  bVar1 = false;
  do {
    iVar13 = *(int *)(iVar16 * 4 + 0x16272c);
    if ((iVar13 != 0) && (*(char *)(iVar13 + 0xa1) == '\0')) {
      if (*(char *)(iVar13 + 0x9f) == '\x01') {
        bVar2 = true;
      }
      bVar17 = bVar17 + 1;
      cVar12 = *(char *)(iVar13 + 0xaf);
      cVar6 = func_0x00084a54(iVar13 + 0x48);
      bVar7 = bVar7 + cVar12 + cVar6;
      bVar1 = true;
    }
    iVar16 = iVar16 + 1;
  } while (iVar16 != 7);
  DAT_0010c39d = 0;
  if (DAT_0010c3ad <= bVar7) {
    cVar12 = '\0';
    if (3 < bVar7) {
      cVar12 = bVar7 - 3;
    }
    DAT_0010c39d = cVar12 + (bVar7 - DAT_0010c3ad);
  }
  pcVar14 = &DAT_0016a664;
  cVar12 = '\0';
  do {
    if (*pcVar14 == '\t') {
      if (bVar17 == 0) {
        cVar12 = cVar12 + '\x01';
      }
      else {
        bVar17 = bVar17 + 1;
      }
    }
    pcVar14 = pcVar14 + 0x40;
  } while (pcVar14 != (char *)0x16a7a4);
  iVar16 = func_0x000b4830();
  if (DAT_0010c3a0 == '\0') {
    iVar13 = FUN_001015a0();
    if ((iVar13 == 0) && (DAT_0010c39e == '\0')) {
      *(undefined4 *)(iVar3 + 0x40) = 0x9c4;
      *(undefined4 *)(iVar3 + 0x34) = 2;
      if (iVar16 == 0) {
        *(undefined4 *)(iVar3 + 0x28) = 0x28;
        goto LAB_00103c98;
      }
      *(undefined4 *)(iVar3 + 0x28) = 0xc0;
LAB_00103aec:
      iVar10 = func_0x000907fc();
      if (iVar10 != 0) {
LAB_001039dc:
        *(undefined4 *)(iVar3 + 0x40) = 0x9c4;
        *(undefined4 *)(iVar3 + 0x34) = 2;
        *(undefined4 *)(iVar3 + 0x28) = 16000;
        goto LAB_001039ea;
      }
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 0x40);
      goto LAB_001039f6;
    }
    if (iVar16 != 0) {
      *(undefined4 *)(iVar3 + 0x40) = 0x15f9;
      *(undefined4 *)(iVar3 + 0x34) = 4;
      *(undefined4 *)(iVar3 + 0x28) = 0xc;
      goto LAB_00103aec;
    }
    if (iVar10 == 0 && iVar4 == 0) {
      if (bVar17 < 2) {
        uVar15 = (uint)DAT_0010c39d * 6 & 0xff;
        if (bVar2) {
          if (uVar15 * 0x4e2 < 0xc351) {
            *(uint *)(iVar3 + 0x40) = uVar15 * -0x4e2 + 50000;
            *(uint *)(iVar3 + 0x34) = 0x28 - uVar15;
          }
          else {
            *(undefined4 *)(iVar3 + 0x40) = 33000;
            *(undefined4 *)(iVar3 + 0x34) = 0x1a;
          }
          *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar3 + 0x2c);
LAB_00103b80:
          if (*(uint *)(iVar3 + 0x40) < 33000) {
            *(undefined4 *)(iVar3 + 0x40) = 33000;
            *(undefined4 *)(iVar3 + 0x34) = 0x1a;
          }
        }
        else {
          if (cVar12 == '\0') {
            if (uVar15 * 0x4e2 < 0x11171) {
              *(uint *)(iVar3 + 0x40) = uVar15 * -0x4e2 + 70000;
              *(uint *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x38) - uVar15;
            }
            else {
              *(undefined4 *)(iVar3 + 0x40) = 33000;
              *(undefined4 *)(iVar3 + 0x34) = 0x1a;
            }
            *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar3 + 0x2c);
            goto LAB_00103b80;
          }
          *(undefined4 *)(iVar3 + 0x40) = 52000;
          *(undefined4 *)(iVar3 + 0x34) = 0x10;
          *(undefined4 *)(iVar3 + 0x28) = 0x10;
        }
        if (bVar17 != 0) {
          if (iVar5 == 0) {
            if (iVar9 != 0) {
LAB_00103ce4:
              iVar10 = *(int *)(iVar9 + 4);
LAB_00103ce8:
              if (iVar10 != 0xfffffff) goto LAB_00103cee;
            }
          }
          else {
            iVar10 = *(int *)(iVar5 + 4);
            if (iVar9 == 0) goto LAB_00103ce8;
            if (iVar10 == 0xfffffff) goto LAB_00103ce4;
            iVar9 = *(int *)(iVar9 + 4);
            if ((0x8000000 < (iVar9 - iVar10 & 0xfffffffU)) && ((iVar10 - iVar9 & 0xfffffffU) != 0))
            {
              iVar10 = iVar9;
              goto LAB_00103ce8;
            }
LAB_00103cee:
            if ((((*(int *)(iVar3 + 0x28) - *(int *)(iVar3 + 0x34)) * 2 + iVar8 & 0xfffffffU) -
                 iVar10 & 0xfffffff) <= (uint)((*(int *)(iVar3 + 0x34) + 0x28) * 2)) {
              *(undefined4 *)(iVar3 + 0x40) = 33000;
            }
          }
        }
      }
      else {
        *(undefined4 *)(iVar3 + 0x40) = 36000;
        *(undefined4 *)(iVar3 + 0x34) = 0x1a;
        *(undefined4 *)(iVar3 + 0x28) = 0x32;
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0x40) = 33000;
      *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(iVar3 + 0x3c);
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar3 + 0x30);
      if (bVar2) {
        *(undefined4 *)(iVar3 + 0x40) = 0x82dc;
        *(undefined4 *)(iVar3 + 0x34) = 0x1a;
        *(undefined4 *)(iVar3 + 0x28) = 0x60;
      }
      if ((bVar1) && (iVar4 != 0)) {
        *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + 0x30;
      }
    }
LAB_00103c98:
    iVar10 = func_0x000907fc();
    if (iVar10 != 0) goto LAB_001039dc;
    uVar11 = *(undefined4 *)(iVar3 + 0x40);
    *(undefined4 *)(iVar3 + 0x10) = uVar11;
  }
  else {
    if (DAT_0010c39f < 2) {
      *(undefined4 *)(iVar3 + 0x40) = 160000;
      *(undefined4 *)(iVar3 + 0x34) = 0x80;
      *(undefined4 *)(iVar3 + 0x28) = 0x80;
      DAT_0010c39f = 1;
      *(undefined1 *)(iVar3 + 0x16) = 0x16;
      *(undefined4 *)(iVar3 + 0x10) = 160000;
      *(uint *)(iVar3 + 4) = iVar8 + 0x2cU & 0xfffffff;
      goto LAB_00103a36;
    }
    if (DAT_0010c39f == 2) {
      *(undefined4 *)(iVar3 + 0x40) = 70000;
      *(undefined4 *)(iVar3 + 0x34) = 2;
      *(undefined4 *)(iVar3 + 0x28) = 0x50;
      DAT_0010c3a0 = '\0';
    }
    iVar10 = func_0x000907fc();
    if (iVar10 != 0) goto LAB_001039dc;
LAB_001039ea:
    uVar11 = *(undefined4 *)(iVar3 + 0x40);
    *(undefined4 *)(iVar3 + 0x10) = uVar11;
    if (iVar16 != 0) {
LAB_001039f6:
      iVar10 = FUN_001038b0();
      *(uint *)(iVar3 + 4) = *(int *)(iVar3 + 0x28) + -4 + iVar10 & 0xfffffff;
      iVar10 = 0x18;
      do {
        iVar9 = *(int *)(iVar3 + 4);
        FUN_00101410(iVar3,*(undefined4 *)(iVar3 + 0x10),0);
        if (*(int *)(iVar3 + 4) == iVar9) break;
        *(uint *)(iVar3 + 4) = iVar10 + iVar9 & 0xfffffff;
        iVar10 = iVar10 + 0x18;
      } while (iVar10 != 0x90);
      func_0x000841b0("w:%x,%x\n",iVar9,*(undefined4 *)(iVar3 + 4));
      goto LAB_00103a36;
    }
  }
  *(uint *)(iVar3 + 4) = (*(int *)(iVar3 + 0x28) - *(int *)(iVar3 + 0x34)) * 2 + iVar8 & 0xfffffff;
  FUN_00101410(iVar3,uVar11,0);
LAB_00103a36:
  iVar10 = 0x4e2;
  do {
    iVar9 = func_0x000d6280(iVar3);
    if (iVar9 == 0) {
      *(undefined1 *)(iVar3 + 0x4a) = 0;
      if (*(byte *)(iVar3 + 0x16) < 0x11) {
        *(undefined1 *)(iVar3 + 0x16) = 0x11;
        return;
      }
      return;
    }
    iVar9 = func_0x000d8254(*(undefined4 *)(iVar3 + 0x10),iVar10);
    *(uint *)(iVar3 + 4) = iVar9 + *(int *)(iVar3 + 4) & 0xfffffff;
    *(uint *)(iVar3 + 0xc) = (uint)*(ushort *)(iVar3 + 0x48) * 2 + *(int *)(iVar3 + 0xc) & 0xfffffff
    ;
    *(char *)(iVar3 + 0x16) = *(char *)(iVar3 + 0x16) + DAT_000d8e97;
    iVar10 = iVar10 + 0x4e2;
  } while (iVar10 != 0x186a);
  return;
}



/* FUNCTION FUN_00103d70 @ 00103d70 */

void FUN_00103d70(int param_1)

{
  if (*(char *)(param_1 + 0x4a) == '\0') {
    func_0x000d65c8(param_1,0);
    FUN_001038c4();
  }
  return;
}



/* FUNCTION FUN_00103d88 @ 00103d88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103d88(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = func_0x000ab570();
  iVar1 = (iVar1 - DAT_0010c394) * 0x80 + (iVar1 - DAT_0010c394 & 0xfffffffU) * -3;
  if ((uint)(DAT_0010c398 * 0x40) < (uint)(iVar1 * 5)) {
    DAT_0010c3ec = 0x162a58;
    iVar1 = func_0x000d6668();
    if (iVar1 == 0) {
      bVar2 = false;
      goto LAB_00103dda;
    }
LAB_00103dfc:
    DAT_0010c3a0 = 1;
    DAT_0010c39f = 0;
    if (DAT_0010c3d4 != 0) {
      FUN_00103d70();
    }
  }
  else {
    bVar2 = 159999 < (uint)(DAT_0010c398 * 0x40 + iVar1 * -5);
    DAT_0010c3ec = 0x162a58;
    iVar1 = func_0x000d6668();
    if (iVar1 == 0) {
LAB_00103dda:
      if ((*(int *)(DAT_0010c3ec + 8) != 0) &&
         (*(int *)(*(int *)(DAT_0010c3ec + 8) + 0x1c) != 0x101c39)) goto LAB_00103dc4;
    }
    else {
LAB_00103dc4:
      if (!bVar2) goto LAB_00103dfc;
    }
    _DAT_40044100 = 0x8000000;
    func_0x000841b0("du enough for wifi connecion\n");
  }
  return;
}



/* FUNCTION entry_00104668 @ 00104668 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00104668(void)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  if ((uVar2 & 1) == 0) {
    disableIRQinterrupts();
  }
  if (_DAT_40600400 << 0x17 < 0) {
    do {
    } while( true );
  }
  if ((int)(_DAT_40600800 << 0x17) < 0) {
    do {
    } while( true );
  }
  func_0x0008037c();
  if (DAT_0010c3d4 != 0) {
    func_0x00082294();
    DAT_0010c3d4 = 0;
    _DAT_406000fc = _DAT_406000fc & 0xfffffffb;
  }
  DAT_0016a524 = 0x11;
  DAT_0016a564 = 0x11;
  DAT_0016a5a4 = 0x11;
  DAT_0016a5e4 = 0x11;
  DAT_0016a624 = 0x11;
  DAT_0016a7fe = 1;
  DAT_0016a94f = 1;
  DAT_0016a94d = 0;
  _DAT_0016925c = 0x1000bd;
  _DAT_00169260 = 0x100119;
  if (DAT_0010bd98 < 2) {
    _DAT_406000fc = _DAT_406000fc & 0xdffe | 0x16200b;
  }
  else {
    _DAT_406000fc = _DAT_406000fc & 0xdff4 | 0x160000;
  }
  DAT_001620f4 = 1;
  _DAT_40600800 = _DAT_40600800 | 0xf;
  _DAT_4060048c = _DAT_4060048c & 0xff008000 | 0x500650;
  if ((uVar2 & 1) == 0) {
    enableIRQinterrupts();
  }
  DAT_0010c388 = 0;
  DAT_0010c38c = 0;
  DAT_0010c384 = 0;
  func_0x000d8af0(0x169fb4,&DAT_0010bf20,10);
  return;
}



/* FUNCTION entry_0010483c @ 0010483c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010483c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  if ((int)(_DAT_40580018 << 0x1c) < 0) {
    do {
    } while (_DAT_40044240 == 0);
    _DAT_40580018 = _DAT_40580018 & 0xfffffff7;
    _DAT_40044240 = 1;
  }
  _DAT_40622058 = _DAT_40622058 & 0xfffffdff;
  _DAT_40622064 = _DAT_40622064 & 0xfffffeff;
  func_0x00088c48();
  _DAT_40622064 = _DAT_40622064 & 0xfffffdff;
  puVar7 = (undefined4 *)&DAT_001697cc;
  uVar6 = 0xff;
  _DAT_40622058 = _DAT_40622058 & 0xfffff8ff | 0x200;
  do {
    uVar2 = uVar6 + 4 & 0xff;
    uVar1 = uVar2;
    puVar5 = puVar7;
    do {
      uVar3 = _DAT_40622058 & 0xffffffc0 | uVar1;
      _DAT_4062205c = *puVar5;
      uVar4 = uVar3 & 0xffffffbf;
      do {
      } while ((_DAT_40622058 & 0x800) == 0);
      uVar1 = uVar1 - 1 & 0xff;
      puVar5 = puVar5 + 1;
      _DAT_40622058 = uVar4;
    } while (uVar1 != uVar6);
    puVar7 = puVar7 + 4;
    uVar6 = uVar2;
  } while (uVar2 != 0xf);
  _DAT_40622058 = uVar3 & 0xfffffebf | 0x40;
  func_0x00088c56();
  _DAT_40622058 = _DAT_40622058 & 0xfffffdff;
  puVar7 = (undefined4 *)&DAT_001698cc;
  uVar6 = 0xff;
  _DAT_40622064 = _DAT_40622064 & 0xfffffeff | 0x100;
  do {
    uVar2 = uVar6 + 2 & 0xff;
    uVar1 = uVar2;
    puVar5 = puVar7;
    do {
      uVar3 = _DAT_40622064 & 0xffffffe0 | uVar1;
      _DAT_40622068 = *puVar5;
      uVar4 = uVar3 & 0xffffffdf;
      do {
      } while ((_DAT_40622064 & 0x400) == 0);
      uVar1 = uVar1 - 1 & 0xff;
      puVar5 = puVar5 + 1;
      _DAT_40622064 = uVar4;
    } while (uVar1 != uVar6);
    puVar7 = puVar7 + 2;
    uVar6 = uVar2;
  } while (uVar2 != 0x1f);
  _DAT_40622064 = uVar3 & 0xffffff5f | 0x20;
  func_0x00088c56();
  _DAT_40622064 = _DAT_40622064 & 0xfffffeff;
  _DAT_4062204c = _DAT_4062204c & 0xfffeffff | 0x10000;
  func_0x00088c48();
  _DAT_40622058 = _DAT_40622058 & 0xfffff9ff | 0x600;
  _DAT_40622064 = _DAT_40622064 & 0xfffffcff | 0x300;
  _DAT_40622030 = _DAT_40622030 & 0xffefffff | 0x100000;
  return;
}



/* FUNCTION entry_00104a48 @ 00104a48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00104a48(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  _DAT_40344060 = _DAT_40344060 & 0xfffff7ff;
  _DAT_4034406c = _DAT_4034406c & 0xfffffeff;
  func_0x00088c48();
  _DAT_4034406c = _DAT_4034406c & 0xfffffdff;
  puVar7 = (undefined4 *)&DAT_00169bcc;
  uVar4 = 0x7f;
  uVar3 = _DAT_40344060 & 0xffffe3ff | 0x800;
  do {
    _DAT_40344060 = uVar3;
    uVar6 = uVar4 + 4 & 0xff;
    uVar3 = uVar6;
    puVar5 = puVar7;
    uVar1 = _DAT_40344060;
    do {
      _DAT_40344060 = uVar1;
      uVar2 = uVar3;
      _DAT_40344064 = *puVar5;
      do {
      } while ((_DAT_40344060 & 0x2000) == 0);
      uVar3 = uVar2 - 1 & 0xff;
      puVar5 = puVar5 + 1;
      uVar1 = _DAT_40344060 & 0xfffffe00;
    } while (uVar4 != uVar3);
    puVar7 = puVar7 + 4;
    uVar4 = uVar6;
    uVar3 = _DAT_40344060 & 0xfffffe00;
  } while (uVar6 != 0x8f);
  _DAT_40344060 = _DAT_40344060 & 0xfffffa00 | uVar2 | 0x100;
  func_0x00088c56();
  _DAT_40344060 = _DAT_40344060 & 0xfffff7ff;
  _DAT_4034406c = _DAT_4034406c & 0xfffffeff | 0x100;
  uVar4 = 0x10;
  do {
    uVar3 = _DAT_4034406c & 0xffffffe0 | uVar4;
    _DAT_40344070 = *(undefined4 *)(uVar4 * 4 + 0x16994c);
    _DAT_4034406c = uVar3 & 0xffffffdf;
    do {
    } while ((uVar3 & 0x400) == 0);
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x20);
  _DAT_4034406c = uVar3 & 0xffffff5f | 0x20;
  func_0x00088c56();
  _DAT_4034406c = _DAT_4034406c & 0xfffffeff;
  do {
  } while (_DAT_40044240 == 0);
  _DAT_40580018 = _DAT_40580018 & 0xfffffffd;
  _DAT_40044240 = 1;
  _DAT_40344058 = _DAT_40344058 & 0xfbffffff;
  _DAT_40344008 = 0;
  func_0x00088c48();
  _DAT_40344060 = _DAT_40344060 & 0xffffe7ff | 0x1800;
  _DAT_4034406c = _DAT_4034406c & 0xfffffcff | 0x300;
  _DAT_40342014 = _DAT_40342014 | 0x1000;
  _DAT_40342018 = _DAT_40342018 & 0xfffbffff;
  _DAT_4034201c = _DAT_4034201c & 0xdfffffff | 0x40000000;
  return;
}



/* FUNCTION FUN_00104c88 @ 00104c88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104c88(void)

{
  _DAT_40044108 = 0x77c0000;
  _DAT_4004410c = 0x77c0000;
  _DAT_40044118 = _DAT_40044118 & 0xfffcc00f;
  _DAT_e000e410 = _DAT_e000e410 & 0xffffff | 0xc0000000;
  _DAT_e000e100 = 0x80000;
  return;
}



/* FUNCTION entry_00104d04 @ 00104d04 */

/* WARNING: Removing unreachable block (ram,0x00104e18) */
/* WARNING: Removing unreachable block (ram,0x00104de4) */
/* WARNING: Removing unreachable block (ram,0x00104d70) */
/* WARNING: Removing unreachable block (ram,0x00104e32) */
/* WARNING: Removing unreachable block (ram,0x00104e62) */
/* WARNING: Removing unreachable block (ram,0x00104e68) */
/* WARNING: Removing unreachable block (ram,0x00104e66) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00104d04(int param_1)

{
  if (DAT_0010bd98 < 5) {
    switch(DAT_0010bd98) {
    case 0:
    case 3:
      DAT_0010c2f0 = 1;
      break;
    case 1:
    case 4:
      DAT_0010c2f0 = 2;
      break;
    case 2:
      DAT_0010c2f0 = 1;
      break;
    default:
      goto LAB_00104dd4;
    }
  }
  else {
    if (DAT_0010bd98 == 0xff) {
      DAT_0010c39e = 0;
      DAT_0010bf2c = 0x800;
      if (DAT_0010c2fc == 0x41) {
LAB_00104e1e:
        DAT_0010bd98 = 2;
LAB_00104e2a:
        DAT_0010c2f0 = 1;
      }
      else {
        if (DAT_0010c2fc < 0x42) {
          if (DAT_0010c2fc != 1) {
            if (DAT_0010c2fc != 0x21) goto LAB_00104e3a;
            DAT_0010bd98 = 0;
            goto LAB_00104e2a;
          }
        }
        else {
          if (DAT_0010c2fc == 0x61) goto LAB_00104e1e;
          if (DAT_0010c2fc == 0xff) {
            func_0x000841b0("UNDEF VENDOR_INFO\n");
            goto LAB_00104d72;
          }
LAB_00104e3a:
          func_0x000841b0("UNKNOW VENDOR_INFO:%x\n");
          func_0x00087cf8(DAT_0010bd98,DAT_0010c2f0,0,0);
        }
        DAT_0010c2f0 = 2;
        DAT_0010bd98 = 1;
      }
      goto LAB_00104d72;
    }
LAB_00104dd4:
    (*_DAT_00161994)(DAT_0010bd98,DAT_0010c2f0,0,0);
  }
  DAT_0010bf2c = 0x800;
LAB_00104d72:
  DAT_0010c39e = 0;
  if (DAT_0010bd98 == 2) {
    DAT_0010bf2c = 0x400;
    _DAT_40081080 = _DAT_40081080 & 0xf9;
    DAT_0010c390 = 0;
    FUN_0010160c(1);
    DAT_0010c3b8 = 0;
  }
  else {
    DAT_0010c3b8 = 1;
    FUN_0010160c(0);
  }
  DAT_0010c3ad = 3;
  FUN_00104c88();
  func_0x000841b0("init:%x,%x,%x,%x\n",DAT_0010bd98,DAT_0010c2f0,DAT_0010c2e8,0);
  if (param_1 == 0) {
    _DAT_40044084 = _DAT_40044084 & 0xffffffdf;
  }
  else {
    _DAT_40044084 = _DAT_40044084 | 0x20;
  }
  return;
}



/* FUNCTION FUN_00104ee8 @ 00104ee8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104ee8(void)

{
  _DAT_001606a0 = 0x18d700;
  _DAT_0016069c = 0x18f700;
  _DAT_00160678 = 0x40;
  _DAT_0016065c = 0x28;
  _DAT_0016068e = 400;
  _DAT_0016068c = 400;
  _DAT_0016065a = 3;
  _DAT_0016064a = 2;
  _DAT_00160656 = 3;
  _DAT_00160654 = 2;
  _DAT_0016065e = 0x28;
  _DAT_00160658 = 0x200;
  _DAT_00160664 = 0x14;
  _DAT_00160666 = 0x15;
  _DAT_00160662 = 0x14;
  _DAT_00160668 = 0x20;
  _DAT_0016066c = 8;
  _DAT_00161e3c = 0xffffffff;
  _DAT_00161e38 = 0;
  _DAT_0016067c = 20000;
  _DAT_00161e30 = 0;
  _DAT_00161e34 = 0x20067302;
  _DAT_0016064c = 7;
  _DAT_0016064e = 0x40;
  _DAT_00160650 = 0x48;
  _DAT_00160652 = 0x47;
  _DAT_00160690 = 0x20;
  _DAT_00160694 = 0x200;
  _DAT_00160692 = 0x1a4;
  _DAT_0016068a = 100;
  _DAT_00160688 = 100;
  _DAT_00160682 = 8;
  _DAT_00160680 = 0x18;
  _DAT_00160686 = 0x28;
  _DAT_00160684 = 0x8c;
  _DAT_00161e40 = 0;
  _DAT_00160670 = 0x40;
  _DAT_00160674 = 20000;
  _DAT_00160660 = 0x32;
  return;
}



/* FUNCTION FUN_00105078 @ 00105078 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105078(void)

{
  uint uVar1;
  
  DAT_0016954e = 2;
  uVar1 = _DAT_40506050 | 0x4000;
  if (DAT_0010c2f0 == '\x02') {
    uVar1 = _DAT_40506050 | 0x44000;
  }
  _DAT_40506050 = uVar1;
  _DAT_40506050 = _DAT_40506050 | 0x28000;
  return;
}



/* FUNCTION FUN_001050d0 @ 001050d0 */

void FUN_001050d0(void)

{
  func_0x00085200(1);
  return;
}



/* FUNCTION FUN_001050da @ 001050da */

void FUN_001050da(void)

{
  func_0x000817e0(0x100);
  return;
}



/* FUNCTION entry_001050e8 @ 001050e8 */

/* WARNING: Removing unreachable block (ram,0x00105134) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001050e8(int param_1)

{
  if (param_1 == 0) {
    _DAT_40044084 = _DAT_40044084 & 0xfffffff7;
  }
  else {
    _DAT_40044084 = _DAT_40044084 | 8;
  }
  DAT_0010c388 = 0;
  DAT_0010c38c = 0;
  DAT_0010c384 = 0;
  if (DAT_0010bd98 - 3U < 2) {
    _DAT_00169548 = _DAT_00169548 | 0x8000;
  }
  func_0x00082914(7,&LAB_001064d4_1);
  func_0x000841b0("ver:%s\n","- Apr 20 2022 16:50:43 - git 1286399");
  return;
}



/* FUNCTION FUN_001051b4 @ 001051b4 */

/* WARNING: Removing unreachable block (ram,0x001051bc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001051b4(void)

{
  return;
}



/* FUNCTION FUN_00105270 @ 00105270 */

/* WARNING: Removing unreachable block (ram,0x00105278) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105270(void)

{
  return;
}



/* FUNCTION entry_0010528c @ 0010528c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010528c(int param_1,undefined4 param_2)

{
  short *psVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  short *psVar10;
  ushort *puVar11;
  
  iVar9 = *(int *)(param_1 * 4 + 0x16272c);
  bVar8 = *(char *)(iVar9 + 0x9e) * '\x02' + *(char *)(iVar9 + 0xad);
  if (*(char *)(iVar9 + 0xaf) != '\0') {
    if (*(byte *)(iVar9 + 0xa8) < 0x78) {
      *(byte *)(iVar9 + 0xa8) = *(byte *)(iVar9 + 0xa8) + 1;
    }
    uVar6 = param_1 << 8 | 1;
    do {
      iVar3 = (uint)bVar8 * 10;
      if (-1 < *(short *)(iVar3 + 0x406169c8)) break;
      psVar10 = (short *)(iVar3 + 0x406169d0);
      if (*psVar10 == 0) {
        puVar11 = (ushort *)(iVar3 + 0x406169ce);
        if (*puVar11 == 0) {
          if (*(int *)(iVar9 + 0xec) == 0) {
            (*_DAT_00161990)(0,0,0);
          }
        }
        else if (*(int *)(iVar9 + 0xec) == 0) {
          uVar7 = (*(ushort *)(iVar3 + 0x406169cc) & 0x1fff) >> 3;
          if ((uVar7 == 0) ||
             (*puVar11 + uVar7 <
              (*(ushort *)(*(int *)(iVar9 + 0x90) + 10) & 0x3ff) +
              (uint)*(ushort *)(*(int *)(iVar9 + 0x90) + 8))) {
            if (*(int *)(iVar9 + 0x8c) != 0) {
              (*_DAT_00161990)(0,0,0,_DAT_00161990,param_2,_DAT_00161990);
            }
          }
          else {
            puVar2 = (undefined1 *)func_0x00081f98(0x62b,uVar6,0xff,1);
            *puVar2 = 0;
            func_0x00081fec();
            func_0x0008c1e4(*(undefined2 *)(*(int *)(iVar9 + 0x90) + 8));
            *(undefined4 *)(iVar9 + 0x90) = *(undefined4 *)(iVar9 + 0x8c);
            *(undefined4 *)(iVar9 + 0x8c) = 0;
          }
          *puVar11 = 0;
        }
      }
      else {
        psVar1 = (short *)func_0x00081f98(0x628,uVar6,0xff,2);
        *psVar1 = *psVar10;
        func_0x00081fec();
        *psVar10 = 0;
      }
      *(ushort *)(iVar3 + 0x406169ca) = *(ushort *)(iVar3 + 0x406169ca) & 0xff87;
      *(ushort *)(iVar3 + 0x406169cc) = *(ushort *)(iVar3 + 0x406169cc) & 0xe007;
      cVar5 = *(char *)(iVar9 + 0xaf) + -1;
      *(char *)(iVar9 + 0xaf) = cVar5;
      *(bool *)(iVar9 + 0xad) = *(char *)(iVar9 + 0xad) == '\0';
      *(char *)(iVar9 + 0xa8) = '\x01' - (cVar5 == '\0');
      if (*(int *)(iVar9 + 0x8c) != 0) {
        (*_DAT_00161990)(0,0,0);
      }
      bVar8 = *(char *)(iVar9 + 0x9e) * '\x02' + *(char *)(iVar9 + 0xad);
    } while (*(char *)(iVar9 + 0xaf) != '\0');
  }
  entry_00102c10(param_1,param_2);
  if (DAT_0010bd98 == 2) {
    if (*(char *)(iVar9 + 0xaf) == '\0') {
      if (DAT_0010c3b4 == '\x01') {
        FUN_00105270();
        DAT_0010c3b4 = '\0';
      }
      FUN_00102a70(2,0);
    }
    else {
      if (DAT_0010c3b4 == '\0') {
        FUN_001051b4();
        DAT_0010c3b4 = '\x01';
      }
      FUN_00102a70(1,0);
    }
  }
  iVar3 = FUN_001015a0();
  if (((((iVar3 != 0) && (iVar3 = func_0x000b4830(), iVar3 == 0)) &&
       (iVar3 = func_0x000907fc(), iVar3 == 0)) &&
      ((*(char *)(iVar9 + 0xaf) == '\0' && (*(byte *)(iVar9 + 0xa7) < 2)))) &&
     ((iVar3 = func_0x000d6668(), iVar3 != 0 && (*(int *)(iVar3 + 0x1c) == 0x101c39)))) {
    iVar4 = func_0x000ab570();
    if ((*(char *)(iVar9 + 0xaa) != '\0') &&
       (0xb < ((*(int *)(iVar3 + 4) + -5) - iVar4 & 0xfffffffU))) {
      DAT_0010c2d8 = 1;
      func_0x000d7554(*(undefined1 *)(iVar9 + 0x9e));
      *(undefined1 *)(iVar9 + 0xaa) = 0;
    }
  }
  return;
}



/* FUNCTION entry_00105508 @ 00105508 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105508(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  
  iVar9 = *(int *)(param_1 * 4 + 0x16272c);
  *(undefined1 *)(iVar9 + 0xb0) = 0x15;
  *(undefined2 *)(iVar9 + 0x86) = 8000;
  if (DAT_0010bd98 == 2) {
    *(undefined1 **)(iVar9 + 0x1c) = &LAB_001051d0_1;
    if ((*(char *)(iVar9 + 0xaf) == '\0') && (DAT_0010c3b4 == '\x01')) {
      FUN_00105270();
      DAT_0010c3b4 = '\0';
    }
    FUN_00102a70(2,1);
  }
  if (((DAT_0010bd98 < 2) &&
      (*(undefined1 **)(iVar9 + 0x1c) = &LAB_001051d0_1, DAT_0010c2d8 != '\0')) &&
     (DAT_0010c3d4 != 0)) {
    FUN_00101dcc();
  }
  DAT_0010c2d8 = 0;
  if (*(char *)(iVar9 + 0xa1) == '\x04') {
    uVar10 = (**(int **)(iVar9 + 0xe8) - *(int *)(iVar9 + 0x78)) - 0x14;
LAB_001055ae:
    uVar10 = uVar10 & 0xfffffff;
    *(ushort *)(iVar9 + 0x14) = DAT_000d8e95 & 0xf | (*(byte *)(iVar9 + 0xa6) & 7) << 0xb | 0x8040;
    *(uint *)(iVar9 + 0xc) = uVar10;
  }
  else {
    if (*(ushort *)(iVar9 + 0x86) != 0) {
      uVar10 = (uint)*(ushort *)(iVar9 + 0x86) * 2 + *(int *)(iVar9 + 0x70);
      goto LAB_001055ae;
    }
    *(ushort *)(iVar9 + 0x14) = DAT_000d8e95 & 0xf | (*(byte *)(iVar9 + 0xa6) & 7) << 0xb | 0x4040;
    uVar10 = 0xffffffff;
  }
  iVar1 = FUN_001015a0();
  iVar2 = FUN_00102ebc();
  iVar3 = func_0x000b4830();
  if ((*(char *)(iVar9 + 0xa1) != '\x04') && (iVar3 == 0)) {
    iVar4 = func_0x000ab570();
    *(int *)(iVar9 + 4) = iVar4;
    if (iVar2 == 0) {
      if (iVar1 == 0) goto LAB_001055ea;
      iVar2 = 0;
      bVar6 = 0;
      do {
        iVar3 = *(int *)(iVar2 * 4 + 0x16272c);
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0xa1) == '\0')) {
          bVar6 = bVar6 + 1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 7);
      if (bVar6 < 2) {
        if (*(char *)(iVar9 + 0x9f) == '\0') {
          *(undefined1 *)(iVar9 + 0xa7) = 0;
          uVar7 = (-(uint)(*(char *)(iVar9 + 0xa8) == '\0') & 8) + 0x68;
          uVar5 = iVar4 - DAT_0010c35c & 0xfffffff;
          if (0x8000000 < uVar5) {
            uVar5 = -(DAT_0010c35c - iVar4 & 0xfffffffU);
          }
          iVar2 = 0;
          if (uVar5 <= uVar7) {
            iVar2 = uVar7 - uVar5;
          }
          *(undefined4 *)(iVar9 + 0x10) = 0x57e4;
        }
        else if (*(char *)(iVar9 + 0x9f) == '\x01') {
          uVar7 = (-(uint)(*(char *)(iVar9 + 0xa8) == '\0') & 0xc) + 0x44;
          uVar5 = iVar4 - *(int *)(iVar9 + 0x6c) & 0xfffffff;
          if (0x8000000 < uVar5) {
            uVar5 = -(*(int *)(iVar9 + 0x6c) - iVar4 & 0xfffffffU);
          }
          iVar2 = 0;
          if (uVar5 <= uVar7) {
            iVar2 = uVar7 - uVar5;
          }
          *(undefined4 *)(iVar9 + 0x10) = 0x57e4;
        }
        else {
          iVar2 = 0;
        }
      }
      else {
        *(undefined1 *)(iVar9 + 0xa7) = 0;
        *(undefined4 *)(iVar9 + 0x10) = 0x57e4;
        iVar2 = 0x28;
      }
    }
    else {
      *(undefined4 *)(iVar9 + 0x10) = 0x57e4;
      *(undefined1 *)(iVar9 + 0x16) = 0x11;
      if (*(char *)(iVar9 + 0x9f) == '\x01') {
        bVar6 = 0;
        iVar2 = 0x38;
      }
      else {
        bVar6 = 0;
        iVar2 = 0x48;
      }
    }
    FUN_00101410(iVar9,*(undefined4 *)(iVar9 + 0x10),iVar2);
    if (*(char *)(iVar9 + 0x9f) == '\0') {
      *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) & 0xfffffffc;
    }
    *(undefined1 *)(iVar9 + 0xa7) = 1;
    goto LAB_001058dc;
  }
LAB_001055ea:
  if (*(char *)(iVar9 + 0x9f) == '\0') {
    if (((*(char *)(iVar9 + 0xa7) != '\0') || (*(char *)(iVar9 + 0xa8) != '\0')) ||
       (*(char *)(iVar9 + 0xb3) != '\0')) {
      *(uint *)(iVar9 + 0x10) = (uint)_DAT_0016ab56;
      goto LAB_00105892;
    }
    *(undefined4 *)(iVar9 + 0x10) = 0x1298;
    if (iVar3 != 0) {
      *(uint *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 0xc0U & 0xffffffc;
      *(undefined1 *)(iVar9 + 0xb0) = 9;
      iVar1 = func_0x000d6280(iVar9);
      if (iVar1 != 0) goto LAB_001058e6;
      *(undefined1 *)(iVar9 + 0xa0) = 0;
      goto LAB_001057c2;
    }
    *(uint *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 0x28U & 0xffffffc;
    *(undefined1 *)(iVar9 + 0xb0) = 9;
    iVar1 = func_0x000d6280(iVar9);
    if (iVar1 == 0) {
      *(undefined1 *)(iVar9 + 0xa0) = 0;
      goto LAB_001057c2;
    }
LAB_001058e6:
    if (*(char *)(iVar9 + 0xa1) == '\x04') {
      (*(code *)&SUB_000b49d0)(param_1,uVar10 + 0x14 & 0xfffffff);
    }
    else {
      (*(code *)&SUB_000b0cac)(param_1,8);
    }
  }
  else {
    uVar5 = (uint)_DAT_0016ab56;
    *(uint *)(iVar9 + 0x10) = uVar5;
    if (*(char *)(iVar9 + 0x9f) == '\x01') {
      uVar7 = ((int)((uint)*(byte *)(iVar9 + 0xa8) + (uint)*(byte *)(iVar9 + 0xa7)) >> 4) * 0x4e2;
      if (uVar7 < uVar5) {
        uVar7 = uVar5;
      }
      *(uint *)(iVar9 + 0x10) = uVar7;
    }
LAB_00105892:
    if (*(char *)(iVar9 + 0xa1) == '\x04') {
      bVar6 = 0;
      if (iVar3 != 0) goto LAB_001057ac;
LAB_001058dc:
      iVar2 = func_0x000d6280(iVar9);
      if (iVar2 != 0) goto LAB_001058e6;
      *(undefined1 *)(iVar9 + 0xa0) = 0;
      if ((iVar1 != 0) && (bVar6 == 1)) {
        if (*(byte *)(iVar9 + 0x16) < 0x11) {
          *(undefined1 *)(iVar9 + 0x16) = 0x11;
        }
        *(undefined4 *)(iVar9 + 0x10) = 0x57e4;
        if (*(char *)(iVar9 + 0x9f) == '\x01') {
          *(undefined4 *)(iVar9 + 0x10) = 50000;
        }
        pcVar8 = &DAT_0016a664;
        do {
          if (*pcVar8 == '\t') {
            *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + -0xea6;
            break;
          }
          pcVar8 = pcVar8 + 0x40;
        } while (pcVar8 != (char *)0x16a7a4);
      }
    }
    else {
      if (iVar3 == 0) {
        *(undefined4 *)(iVar9 + 0x10) = 0x1c5c;
        if ((*(char *)(iVar9 + 0xa7) != '\0') || (*(char *)(iVar9 + 0xa8) != '\0')) {
          uVar11 = *(undefined4 *)(iVar9 + 4);
          iVar2 = FUN_00101410(iVar9,0x1c5c,0x28);
          if (iVar2 == 1) {
            *(undefined4 *)(iVar9 + 4) = uVar11;
          }
          if (*(char *)(iVar9 + 0x9f) == '\0') {
            *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) & 0xfffffffc;
          }
        }
        bVar6 = 0;
        goto LAB_001058dc;
      }
LAB_001057ac:
      *(undefined4 *)(iVar9 + 0x10) = 0x1d4c;
      iVar1 = func_0x000d6280(iVar9);
      if (iVar1 != 0) goto LAB_001058e6;
      *(undefined1 *)(iVar9 + 0xa0) = 0;
    }
LAB_001057c2:
    DAT_0010c364 = func_0x000ab570();
  }
  return;
}



/* FUNCTION entry_00105938 @ 00105938 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105938(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  int iVar13;
  bool bVar14;
  
  DAT_0010c3e8 = 0x162a74;
  uVar10 = (uint)DAT_00162b74;
  if (DAT_00162b75 == uVar10) {
    iVar13 = 0x162a74;
  }
  else {
    iVar13 = 0x162a74;
    while( true ) {
      puVar8 = (ushort *)((uVar10 + 0x4061000) * 0x10);
      uVar11 = (*puVar8 & 0x3f) >> 3;
      if (2 < uVar11 - 3) break;
      uVar4 = FUN_001021e8();
      iVar3 = _DAT_0016271c;
      iVar2 = _DAT_00162714;
      bVar14 = DAT_0010bd98 < 2;
      uVar9 = *(uint *)(iVar13 + uVar10 * 0x10 + 4);
      if (uVar9 == 0xb7175) {
        if (DAT_0010bd98 == 2) {
          FUN_00102a70(2,0);
        }
      }
      else if (uVar9 < 0xb7176) {
        if (uVar9 == 0xae7f1) {
          if ((uVar4 & 0xff) != 0 || bVar14) {
            *(undefined4 *)(_DAT_0016271c + 0x28) = 0;
            *(undefined1 *)(iVar3 + 0x51) = 1;
            uVar9 = FUN_001035b0();
            if (uVar9 < 2) {
              *(undefined2 *)(iVar3 + 0x2c) = 0x800;
              *(undefined2 *)(iVar3 + 0x2e) = 0x12;
            }
            else {
              *(undefined2 *)(iVar3 + 0x2c) = 0x4000;
              *(undefined2 *)(iVar3 + 0x2e) = 4;
            }
            if (DAT_0010bd98 == 2) {
              if (uVar4 == 0) goto LAB_00105b06;
              *(undefined **)(iVar3 + 0x1c) = &DAT_00100001;
              *(undefined2 *)(iVar3 + 0x2c) = 0x800;
              *(undefined2 *)(iVar3 + 0x2e) = 0x12;
            }
          }
          else if (DAT_0010bd98 == 2) {
LAB_00105b06:
            *(undefined **)(iVar3 + 0x1c) = &DAT_00100001;
            *(undefined2 *)(iVar3 + 0x2c) = 0x100;
            *(undefined2 *)(iVar3 + 0x2e) = 0x12;
          }
        }
        else if (uVar9 == 0xb6c29) {
          if (DAT_0010bd98 == 2) {
            iVar13 = *(int *)((uint)*(byte *)(iVar13 + uVar10 * 0x10 + 8) * 4 + 0x16272c);
            if ((*(char *)(iVar13 + 0xaf) == '\0') && (DAT_0010c3b4 == '\x01')) {
              FUN_00105270();
              DAT_0010c3b4 = '\0';
            }
            if (*(char *)(iVar13 + 0xa0) == '\x02') {
              FUN_00102a70(2,1);
            }
          }
        }
        else if (uVar9 == 0xac7b9) {
          if ((uVar4 & 0xff) != 0 || bVar14) {
            *(undefined4 *)(_DAT_00162714 + 0x28) = 0;
            *(undefined1 *)(iVar2 + 0x34) = 1;
          }
          iVar13 = func_0x000b4830();
          *(ushort *)(iVar2 + 0x30) = (-(ushort)(iVar13 != 0) & 0x1000) + 0x1000;
          *(undefined2 *)(iVar2 + 0x32) = 0x12;
        }
      }
      else if (uVar9 == 0xc8d01) {
        if ((DAT_0010bd98 < 2) && (uVar4 != 0)) {
          *(undefined4 *)(*(int *)(*(int *)(iVar13 + uVar10 * 0x10 + 8) * 4 + 0x162978) + 0x6c) =
               0xc00;
        }
      }
      else if ((uVar9 == 0xd02e5) && (_DAT_001629e4 != 0)) {
        iVar13 = *(int *)(*(int *)(iVar13 + uVar10 * 0x10 + 8) * 4 + _DAT_001629e4);
        if ((uVar4 & 0xff) != 0 || bVar14) {
          *(undefined2 *)(iVar13 + 0x30) = 800;
        }
        *(undefined4 *)(iVar13 + 0x28) = 0;
      }
      puVar6 = (undefined4 *)(DAT_0010c3e8 + uVar10 * 0x10);
      uVar5 = puVar6[1];
      uVar7 = *puVar6;
      uVar1 = *puVar8;
      iVar13 = func_0x000ab570();
      func_0x000841b0("E:%x,%x,%x,%x,%x\n",uVar5,uVar7,uVar10,(uVar1 & 0x3f) >> 3,
                      iVar13 - *(int *)(uVar10 * 0x10 + DAT_0010c3e8));
      puVar6 = (undefined4 *)(DAT_0010c3e8 + uVar10 * 0x10);
      pcVar12 = (code *)puVar6[1];
      if (pcVar12 == (code *)0x0) {
        (*_DAT_00161990)(0,0,0);
      }
      else {
        (*pcVar12)(*puVar6,*(undefined4 *)(DAT_0010c3e8 + uVar10 * 0x10 + 8),uVar11 == 4);
      }
      iVar13 = DAT_0010c3e8;
      *(undefined1 *)(DAT_0010c3e8 + uVar10 * 0x10 + 0xc) = 0;
      *(char *)(iVar13 + 0x102) = *(char *)(iVar13 + 0x102) + -1;
      do {
        if (*(byte *)(iVar13 + 0x101) == uVar10) {
          *(char *)(iVar13 + 0x100) = (char)uVar10;
          goto LAB_00105bca;
        }
        uVar10 = uVar10 + 1 & 0xf;
      } while (*(char *)(iVar13 + uVar10 * 0x10 + 0xc) == '\0');
      *(char *)(iVar13 + 0x100) = (char)uVar10;
      if (*(byte *)(iVar13 + 0x101) == uVar10) break;
    }
  }
LAB_00105bca:
  if ((*(char *)(iVar13 + 0x102) == '\0') && (*(int *)(iVar13 + 0x104) == 0)) {
    FUN_00101f40();
  }
  if (*(char *)(DAT_0010c3e8 + 0x102) == '\0') {
    func_0x000817e0(0x200);
  }
  return;
}



/* FUNCTION FUN_00105c48 @ 00105c48 */

void FUN_00105c48(void)

{
  if (DAT_00162a34 == '\x01') {
    (*(code *)&SUB_000d4180)();
  }
  return;
}



/* FUNCTION FUN_00105c64 @ 00105c64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105c64(void)

{
  _DAT_40044108 = 0x400000;
  func_0x00080e6c(0x100);
  FUN_00105c48();
  return;
}



/* FUNCTION entry_00105c80 @ 00105c80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105c80(void)

{
  if ((_DAT_4004411c & 0x30000) == 0) {
    if ((int)(_DAT_4004411c << 0xd) < 0) {
      if (DAT_00161ddc == '\x02') {
        DAT_00161ddd = 1;
        func_0x0008b3c0();
      }
      else {
        _DAT_40044108 = 0x40000;
      }
    }
    else if ((int)(_DAT_4004411c << 0xc) < 0) {
      _DAT_40044108 = 0x80000;
      func_0x000817e0(0x100);
    }
    else if ((int)(_DAT_4004411c << 0xb) < 0) {
      func_0x0008b3f0(1);
    }
    else if ((int)(_DAT_4004411c << 10) < 0) {
      func_0x0008b3f0(2);
    }
    else if ((int)(_DAT_4004411c << 9) < 0) {
      FUN_00105c64();
    }
    else if ((int)(_DAT_4004411c << 7) < 0) {
      FUN_0010179c();
      _DAT_40044108 = 0x1000000;
    }
    else if ((int)(_DAT_4004411c << 6) < 0) {
      FUN_00101874();
      _DAT_40044108 = 0x2000000;
    }
    else if ((int)(_DAT_4004411c << 5) < 0) {
      FUN_00103d88();
      _DAT_40044108 = 0x4000000;
    }
  }
  else {
    _DAT_00161db0 = 0;
    func_0x0008b434();
    _DAT_00161db0 = 0x105c81;
  }
  return;
}



/* FUNCTION FUN_00105d4c @ 00105d4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105d4c(void)

{
  _DAT_40044108 = 0x80000;
  func_0x000817e0(0x100);
  return;
}



/* FUNCTION entry_00105d64 @ 00105d64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105d64(int param_1,int param_2)

{
  if ((DAT_0016954f != '\0') && ((param_1 != 0 || (param_2 != 0)))) {
    func_0x00087d9c(1);
    func_0x0008b7f0();
  }
  do {
  } while ((_DAT_40506030 & 0x40) == 0);
  return;
}



/* FUNCTION entry_00105d94 @ 00105d94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105d94(void)

{
  uint uVar1;
  uint uVar2;
  uint local_18;
  uint local_14;
  
  _DAT_4050301c = _DAT_4050301c & 0xfffffff0;
  _DAT_40504008 = _DAT_40504008 | 0x80;
  _DAT_40504004 = _DAT_40504004 | 0x80;
  _DAT_40504000 = _DAT_40504000 | 0x80;
  func_0x000ab580(&local_14,&local_18);
  uVar1 = local_14;
  uVar2 = local_18 + 0x7a;
  if (uVar2 < 0x271) {
    if (local_18 < uVar2) {
      while ((func_0x000ab580(&local_14,&local_18), (uVar1 - local_14 & 0xfffffff) < 0x8000001 ||
             ((local_14 - uVar1 & 0xfffffff) == 0))) {
        if (uVar2 <= local_18) {
          return;
        }
      }
      return;
    }
  }
  else {
    uVar2 = local_18 - 0x1f7;
    uVar1 = local_14 + 1 & 0xfffffff;
  }
  do {
    do {
      func_0x000ab580(&local_14,&local_18);
    } while ((uVar1 - local_14 & 0xfffffff) < 0x8000001);
  } while (((local_14 - uVar1 & 0xfffffff) == 0) || (local_18 < uVar2));
  return;
}



/* FUNCTION entry_00105e38 @ 00105e38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105e38(void)

{
  if ((_DAT_00169548 & 0x2001) == 0) {
    do {
      FUN_00101698(0,DAT_0010c388);
      func_0x000829fc();
    } while (DAT_0010c38c == 1);
  }
  if (DAT_0010bd98 - 3U < 2) {
    _DAT_00169548 = _DAT_00169548 | 0x8000;
  }
  return;
}



/* FUNCTION entry_00105e88 @ 00105e88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105e88(int param_1)

{
  if (param_1 - 2U < 2) {
    _DAT_40500100 = 8;
    _DAT_40506008 = _DAT_40506008 & 0xfffbffff | 0x20000;
    do {
    } while ((_DAT_40506030 & 0x22) != 2);
  }
  return;
}



/* FUNCTION entry_00105ec0 @ 00105ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int entry_00105ec0(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = func_0x000adb20();
  iVar2 = _DAT_00162718;
  if ((iVar3 == 0) && (_DAT_0016271c != 0)) {
    iVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      iVar4 = isIRQinterruptsEnabled();
    }
    if (iVar4 << 0x1f < 0) {
      if (*(char *)(_DAT_0016271c + 0x3e) == '\0') {
        func_0x000d65c8(_DAT_0016271c,0);
        _DAT_00162c0c = *(int *)(iVar2 + 0x30) * 2 + *(int *)(iVar2 + 4) & 0xfffffff;
        (*(code *)&SUB_000ae32c)();
      }
    }
    else {
      disableIRQinterrupts();
      if (*(char *)(_DAT_0016271c + 0x3e) == '\0') {
        func_0x000d65c8(_DAT_0016271c,0);
        _DAT_00162c0c = *(int *)(iVar2 + 0x30) * 2 + *(int *)(iVar2 + 4) & 0xfffffff;
        (*(code *)&SUB_000ae32c)();
      }
      enableIRQinterrupts();
    }
  }
  return iVar3;
}



/* FUNCTION FUN_00105f84 @ 00105f84 */

void FUN_00105f84(undefined4 param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x00081f98(0x1101,0,param_1,1);
  *puVar1 = param_2;
  func_0x000d39c0();
  return;
}



/* FUNCTION FUN_00105fa0 @ 00105fa0 */

void FUN_00105fa0(undefined4 param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x00081f98(0x1102,0,param_1,1);
  *puVar1 = param_2;
  func_0x000d39c0();
  return;
}



/* FUNCTION FUN_00105fbc @ 00105fbc */

undefined4 FUN_00105fbc(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x00081f98(0x1101,0,0xc2d,6);
  if (DAT_0010c2f0 == '\x02') {
    *(ushort *)(puVar1 + 2) = (byte)(&DAT_0010bd78)[DAT_00169281 >> 4] | 0x200;
  }
  else if (DAT_0010c2f0 == '\x01') {
    *(ushort *)(puVar1 + 2) = (byte)(&DAT_0010bd70)[DAT_00169281 >> 4] | 0x100;
  }
  puVar1[4] = DAT_00169281;
  *puVar1 = 0;
  func_0x000d39c0();
  return 0;
}



/* FUNCTION FUN_00106028 @ 00106028 */

undefined4 FUN_00106028(undefined1 *param_1,undefined4 param_2)

{
  DAT_00169281 = *param_1;
  FUN_00105fa0(param_2,0);
  return 0;
}



/* FUNCTION FUN_00106044 @ 00106044 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00106044(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  
  uVar1 = func_0x000d8d64();
  if (_DAT_00169ed4 != 0) {
    iVar2 = func_0x000d8dc0(param_1,_DAT_00169ed4,0xf8);
    uVar3 = 0;
    if (iVar2 == 0) goto LAB_00106068;
    func_0x00082294(_DAT_00169ed4,0);
  }
  uVar1 = uVar1 & 0xff;
  if (0xf8 < uVar1) {
    uVar1 = 0xf8;
  }
  _DAT_00169ed4 = func_0x0008214c(uVar1 + 1,0);
  uVar3 = 7;
  if (_DAT_00169ed4 != 0) {
    func_0x000d8af0(_DAT_00169ed4,param_1,uVar1);
    *(undefined1 *)(_DAT_00169ed4 + uVar1) = 0;
    uVar3 = 0;
  }
LAB_00106068:
  if (DAT_00169e8c == '\x01') {
    iVar2 = func_0x00081f98(0x1103,0,0x2f,0x100);
    local_14 = (undefined1)param_2;
    local_13 = (undefined1)((uint)param_2 >> 8);
    local_12 = 0xf8;
    func_0x000d8af0(iVar2,&local_14,3);
    func_0x000d8af0(iVar2 + 3,param_1,0xf8);
    DAT_0010c391 = 1;
    (*(code *)&SUB_000d48bc)(iVar2 + -0xc);
    if (DAT_00162a35 < '\x05') {
      DAT_00162a35 = DAT_00162a35 + '\x01';
    }
  }
  else {
    FUN_00105f84(param_2,uVar3);
  }
  return 0;
}



/* FUNCTION entry_00106118 @ 00106118 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00106118(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  func_0x00080e6c(2);
  param_2[-1] = (char)param_1;
  if (param_1 - 1U < 4) {
    if (((param_1 == 4) && (*param_2 == '/')) && (DAT_0010c391 != '\0')) {
      *param_2 = '\x19';
      param_2[1] = -5;
      DAT_0010c391 = '\0';
      param_3 = 0xfd;
    }
    _DAT_00161e60 = param_2 + -1;
    _DAT_00161e68 = (undefined2)param_3;
    _DAT_00161e64 = param_4;
    if (DAT_00161e6c == -1) {
      DAT_00161e6c = '\0';
      (**(code **)(_DAT_00161e50 + 4))(_DAT_00161e60,param_3 + 1,0x873d9);
    }
  }
  else {
    (*_DAT_00161994)(param_1,1,0,0,uVar1);
    (*_DAT_00161994)(param_1,1,0,0);
  }
  return;
}



/* FUNCTION FUN_001061a4 @ 001061a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001061a4(uint param_1,uint param_2,ushort *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *local_2c;
  short local_22;
  
  iVar2 = func_0x000d5cc8();
  if (DAT_00162a35 == -0x80) {
    if (iVar2 != 0) {
LAB_00106484:
      (*(code *)&SUB_000d4794)(iVar2,param_1,7,0);
      return;
    }
LAB_001063fc:
    (*(code *)&SUB_000d4794)(0,param_1,1,0);
    return;
  }
  DAT_00162a35 = DAT_00162a35 + -1;
  if (iVar2 == 0) goto LAB_001063fc;
  if (DAT_00162a35 < '\0') goto LAB_00106484;
  bVar1 = *(byte *)(iVar2 + 2) & 0xf;
  switch(bVar1) {
  case 0:
  case 4:
    uVar7 = 0;
    break;
  case 1:
  case 3:
  case 5:
  case 6:
    if (bVar1 == 6) {
      if (5 < param_2) {
        pcVar5 = &DAT_0016aae4;
        uVar7 = 0;
        do {
          if ((*pcVar5 != '\0') && (iVar3 = func_0x000d8aa8(param_3,pcVar5 + 1,6), iVar3 == 0)) {
            uVar7 = (uVar7 & 0xff) << 8 | 1;
            goto LAB_001062c6;
          }
          uVar7 = uVar7 + 1;
          pcVar5 = pcVar5 + 7;
        } while (uVar7 != 7);
      }
LAB_0010646a:
      func_0x000841b0("reject:%x",param_1);
      (*(code *)&SUB_000d4794)(iVar2,param_1,2,param_3);
      return;
    }
    if (param_2 < 2) goto LAB_0010646a;
    uVar7 = (uint)*param_3;
    if (uVar7 < 0xc) {
      if (*(char *)(uVar7 + 0x16aad8) == '\0') goto LAB_0010646a;
      if ((-1 < (int)(param_1 << 0x12)) && (param_1 != 0xc2d)) {
        if (param_1 < 0xc2e) {
          if ((param_1 != 0x406) && (param_1 != 0x41d)) goto LAB_0010646a;
        }
        else if (param_1 < 0xc7d) {
          if (param_1 < 0xc7b) goto LAB_0010646a;
        }
        else if (param_1 != 0x1405) goto LAB_0010646a;
      }
      uVar7 = (uVar7 & 0xff) << 8 | 4;
    }
    else {
      if ((6 < ((uVar7 & 0xfffffcff) - 0x80 & 0xffff)) ||
         (iVar3 = (uVar7 & 0xfffffcff) - 0x80, (&DAT_0016aae4)[iVar3 * 7] != '\x02'))
      goto LAB_0010646a;
      uVar7 = iVar3 * 0x100 & 0xffffU | 1;
    }
    break;
  case 2:
    uVar7 = 3;
    break;
  case 7:
    uVar7 = 2;
    break;
  case 8:
    uVar7 = 5;
    break;
  default:
    (*_DAT_00161994)(bVar1,param_1,0,0);
    return;
  }
LAB_001062c6:
  local_22 = 0;
  puVar8 = (ushort *)0x0;
  local_2c = param_3;
  if (param_1 == 0xfd57) {
    puVar8 = (ushort *)func_0x0008214c(param_2 + 1,1);
    *(char *)puVar8 = (char)*param_3;
    *(char *)((int)puVar8 + 1) = (char)param_2 + -1;
    func_0x000d8af0(puVar8 + 1,(undefined1 *)((int)param_3 + 1));
    param_2 = param_2 + 1 & 0xff;
    local_2c = puVar8;
  }
  if (param_2 == 0) {
    iVar3 = func_0x00081f98(0x1105,uVar7,param_1,local_22);
    uVar6 = 0;
  }
  else {
    pcVar4 = *(code **)(iVar2 + 4);
    if (pcVar4 == (code *)0x0) {
      iVar3 = func_0x00081f98(0x1105,uVar7,param_1,local_22);
      uVar6 = 4;
    }
    else {
      if ((int)((uint)*(byte *)(iVar2 + 2) << 0x19) < 0) {
        bVar1 = (*pcVar4)(0,local_2c,&local_22,param_2 & 0xffff);
        uVar6 = (uint)bVar1;
      }
      else {
        uVar6 = func_0x0008450c(0,local_2c,&local_22,param_2 & 0xffff,pcVar4);
      }
      if (uVar6 == 1) {
        (*(code *)&SUB_000d4794)(iVar2,param_1,0x12,0);
        goto LAB_0010637a;
      }
      iVar3 = func_0x00081f98(0x1105,uVar7,param_1,local_22);
      if (uVar6 == 0) goto LAB_0010632e;
    }
    (*_DAT_00161994)(uVar6,param_1,0,0);
  }
LAB_0010632e:
  if (iVar3 == 0) {
    (*(code *)&SUB_000d4794)(iVar2,param_1,7);
  }
  else {
    if ((local_22 != 0) && (pcVar4 = *(code **)(iVar2 + 4), pcVar4 != (code *)0x0)) {
      if ((int)((uint)*(byte *)(iVar2 + 2) << 0x19) < 0) {
        bVar1 = (*pcVar4)(iVar3,local_2c,&local_22,param_2 & 0xffff);
        uVar6 = (uint)bVar1;
      }
      else {
        uVar6 = func_0x0008450c(iVar3,local_2c,&local_22,param_2 & 0xffff,pcVar4);
      }
    }
    if (uVar6 != 0) {
      (*_DAT_00161994)(uVar6,param_1,0,0);
    }
    func_0x00081fec(iVar3);
  }
LAB_0010637a:
  if (param_1 != 0xfd57) {
    return;
  }
  if (puVar8 == (ushort *)0x0) {
    return;
  }
  func_0x00082294(puVar8);
  return;
}



/* FUNCTION FUN_00106508 @ 00106508 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106508(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_00162120 = param_2;
  _DAT_00162124 = param_1;
  _DAT_00162128 = param_3;
  _DAT_0016212c = param_4;
  _DAT_40071010 = param_1;
  _DAT_4007101c = _DAT_4007101c | param_2;
  _DAT_40071020 = param_2 | _DAT_40071020;
  _DAT_40071008 = _DAT_40071008 | 1;
  return;
}



/* FUNCTION entry_00106550 @ 00106550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00106550(undefined4 param_1,undefined2 *param_2,uint param_3)

{
  int iVar1;
  undefined2 *puVar2;
  
  if (DAT_00169e8c == '\x01') {
    iVar1 = func_0x0008c140();
    if (iVar1 == 0) {
      (*_DAT_00161990)(0,0,0);
    }
    else {
      func_0x000d8af0(*(ushort *)(iVar1 + 8) + 0x40610000,(ushort)param_2[2] + 0x40610000,param_2[1]
                     );
      puVar2 = (undefined2 *)func_0x00081f98(0x1106,param_3 >> 8,0,8);
      *(uint *)(puVar2 + 2) = (uint)*(ushort *)(iVar1 + 8);
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      func_0x000d39c0();
    }
    (*(code *)&SUB_0009dbb8)((param_3 >> 8) + 0x80,1);
    func_0x0008c1e4(param_2[2]);
  }
  else {
    (*(code *)&SUB_000a8374)(param_1,param_2);
  }
  return 0;
}



/* FUNCTION FUN_001065d8 @ 001065d8 */

void FUN_001065d8(int param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 8);
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 10);
  return;
}



/* FUNCTION FUN_001065e8 @ 001065e8 */

void FUN_001065e8(int param_1,undefined2 *param_2)

{
  param_2[1] = *(undefined2 *)(param_1 + 10);
  *param_2 = *(undefined2 *)(param_1 + 8);
  return;
}



/* FUNCTION FUN_001065fe @ 001065fe */

void FUN_001065fe(int param_1,undefined2 *param_2)

{
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 10);
  *param_2 = *(undefined2 *)(param_1 + 8);
  return;
}



/* FUNCTION FUN_00106610 @ 00106610 */

void FUN_00106610(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 3) = 0;
  (**(code **)*param_1)((int)param_1 + 0xb,1,&LAB_00106774_1);
  func_0x000817e0(4);
  return;
}



/* FUNCTION FUN_00106630 @ 00106630 */

void FUN_00106630(undefined4 *param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 3) = 1;
  (**(code **)*param_1)(param_1 + 2,param_2,&LAB_00106774_1);
  func_0x00080e6c(4);
  return;
}



/* FUNCTION FUN_00106650 @ 00106650 */

void FUN_00106650(undefined4 *param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 3) = 2;
  (**(code **)*param_1)(param_1[1],param_2,&LAB_00106774_1);
  return;
}



/* FUNCTION FUN_00106668 @ 00106668 */

void FUN_00106668(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 3) = 3;
  (**(code **)*param_1)((int)param_1 + 0xb,1,&LAB_00106774_1);
  return;
}



/* FUNCTION FUN_00106684 @ 00106684 */

void FUN_00106684(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x00081f98(0x1103,0,0x10,1);
  *puVar1 = 0;
  func_0x000d39c0();
  func_0x000800f0(param_1 + 8,0,2);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_1 + 0xb);
  FUN_00106668(param_1);
  func_0x000817e0(4);
  return;
}



/* FUNCTION FUN_0010672c @ 0010672c */

bool FUN_0010672c(int param_1)

{
  int iVar1;
  undefined4 local_c;
  
  local_c = 0xc0301;
  iVar1 = func_0x000d8aa8(&local_c,param_1 + 8,4);
  if (iVar1 == 0) {
    func_0x000d4a3c(0xc03,0,0);
  }
  else {
    func_0x00080e6c(4);
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_1 + 9);
    *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_1 + 10);
    *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_1 + 0xb);
  }
  return iVar1 == 0;
}



/* FUNCTION FUN_0010688c @ 0010688c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010688c(uint param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_1 & 0xfff;
  uVar3 = param_1 >> 0xe;
  if (uVar5 < 0xc) {
    if (uVar3 != 0) {
      if (uVar3 != 1) goto LAB_00106942;
      goto LAB_0010693c;
    }
    uVar4 = (param_1 & 0xff) << 8 | 4;
    if ((param_1 & 0xf80) == 0) {
      uVar3 = 0xfb;
LAB_001068b0:
      if (uVar4 == 0xff) goto LAB_00106942;
    }
    else {
      uVar3 = 0xfb;
LAB_001068f0:
      if ((&DAT_0016aae4)[(uVar5 - 0x80) * 7] != '\x02') goto LAB_001068b0;
      uVar4 = 1;
      uVar3 = 0x3fd;
    }
    if (uVar3 < param_2) goto LAB_00106942;
    uVar4 = uVar4 & 0xff;
    if (2 < uVar4) {
      if (uVar4 == 4) {
        iVar1 = func_0x000bafd8();
        if (iVar1 != 0) {
          return iVar1 + 0x40610000;
        }
        goto LAB_00106942;
      }
LAB_00106912:
      (*_DAT_00161990)(0,0,0);
      goto LAB_00106942;
    }
    if (uVar4 == 0) goto LAB_00106912;
  }
  else {
    if (uVar3 != 1) {
      if ((uVar3 != 0) || ((param_1 & 0xf80) == 0)) goto LAB_00106942;
      uVar3 = 0;
      uVar4 = 0xff;
      if (uVar5 < 0x87) goto LAB_001068f0;
      goto LAB_001068b0;
    }
LAB_0010693c:
    if (0x3fd < param_2) goto LAB_00106942;
  }
  iVar1 = func_0x0008c184();
  if (iVar1 != 0) {
    return iVar1 + 0x40610000;
  }
  func_0x000841b0("noalcbuf\n");
LAB_00106942:
  puVar2 = (undefined1 *)func_0x00081f98(0x1103,0,0x1a,1);
  *puVar2 = 1;
  func_0x000d39c0();
  iVar1 = func_0x0008214c(param_2,1);
  DAT_00162a36 = 1;
  return iVar1;
}



/* FUNCTION entry_001069d4 @ 001069d4 */

void entry_001069d4(void)

{
  func_0x000875f8();
  func_0x00082914(6,&LAB_001066c0_1);
  func_0x00082914(8,&LAB_00106980_1);
  return;
}



/* FUNCTION FUN_001069f4 @ 001069f4 */

undefined4 FUN_001069f4(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x00081f98(0x1101,0,param_2,0x41);
  func_0x000d8af0(puVar1 + 1,0xdb2b4,0x28);
  puVar1[7] = puVar1[7] & 0x2f;
  puVar1[0x12] = puVar1[0x12] & 0xef;
  func_0x000800f0(puVar1 + 0x29,0,0x18);
  *puVar1 = 0;
  func_0x000d39c0(puVar1);
  return 0;
}



/* FUNCTION FUN_00106a40 @ 00106a40 */

void FUN_00106a40(uint param_1,short param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(&DAT_0016a258 + (param_1 >> 8) * 4);
  puVar1 = (undefined1 *)func_0x00081f98(0x1103,0,3,0xc);
  *puVar1 = param_3;
  *(short *)(puVar1 + 2) = (short)(param_1 >> 8) + param_2 * 0x100 + 0x180;
  puVar1[10] = 0;
  puVar1[0xb] = *(undefined1 *)(iVar2 + 0x185);
  func_0x000d8af0(puVar1 + 4,iVar2 + 0x72,6);
  func_0x000d39c0(puVar1);
  return;
}



/* FUNCTION FUN_00106a9c @ 00106a9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00106a9c(byte *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x12;
  if (*param_1 < 3) {
    if (*param_1 != 0) {
      iVar1 = func_0x000903bc(3,0x12);
      uVar2 = 0xc;
      if (iVar1 != 0) goto LAB_00106ae2;
    }
    DAT_00169e8c = *param_1;
    _DAT_0016a258 = func_0x0008214c(0x37c,0);
    DAT_0016aae4 = 1;
    func_0x00099cd0(0,0);
    uVar2 = 0;
  }
LAB_00106ae2:
  FUN_00105f84(param_2,uVar2);
  return 0;
}



/* FUNCTION FUN_00106af8 @ 00106af8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00106af8(undefined4 *param_1,undefined4 param_2)

{
  (*_DAT_0016928c)(1,6,param_1);
  func_0x000abb4c(*param_1,*(undefined2 *)(param_1 + 1));
  FUN_00105f84(param_2,0);
  return 0;
}



/* FUNCTION FUN_00106b3c @ 00106b3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106b3c(void)

{
  _DAT_40600108 = DAT_0010c3f0 | 0x80;
  _DAT_40621028 = (DAT_0010c584 & 0xf) << 4;
  _DAT_4062101c = 0;
  _DAT_40620834 = 0;
  _DAT_40620000 = 0x10f0100;
  return;
}



/* FUNCTION FUN_00106bac @ 00106bac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106bac(undefined4 *param_1)

{
  if (DAT_0010c3af == '\0') {
    *param_1 = _DAT_40600108;
    param_1[1] = _DAT_40620000;
    param_1[2] = _DAT_4062101c;
    param_1[3] = _DAT_40621028;
    param_1[4] = _DAT_40620834;
    DAT_0010c3af = '\x01';
  }
  return;
}



/* FUNCTION FUN_00106bf4 @ 00106bf4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106bf4(undefined4 *param_1)

{
  _DAT_40600108 = *param_1;
  _DAT_40620000 = param_1[1];
  _DAT_4062101c = param_1[2];
  _DAT_40621028 = param_1[3];
  _DAT_40620834 = param_1[4];
  DAT_0010c3af = 0;
  return;
}



/* FUNCTION FUN_00106c34 @ 00106c34 */

undefined4 FUN_00106c34(char *param_1,undefined4 param_2)

{
  if (*param_1 == '\0') {
    FUN_00106bf4(&DAT_0010c3c0);
    FUN_0010164c(1);
  }
  else {
    FUN_0010164c(2);
    FUN_00106bac(&DAT_0010c3c0);
    DAT_0010c3f0 = param_1[1];
    DAT_0010c584 = param_1[2];
    FUN_00106b3c();
  }
  func_0x000841b0("bb_tx_tone:%x\n",*param_1);
  FUN_00105fa0(param_2,0);
  return 0;
}



/* FUNCTION FUN_00106c90 @ 00106c90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00106c90(ushort *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x12;
  if (0x15 < *param_1) {
    _DAT_00169e70 = 0x4000;
    uVar1 = 0;
  }
  FUN_00105f84(param_2,uVar1);
  return 0;
}



/* FUNCTION FUN_00106cb4 @ 00106cb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00106cb4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0xc;
  if ((DAT_00169ee8 == '\x01') && (iVar1 = func_0x000ac4bc(), iVar1 != 0)) {
    (*_DAT_00161990)(0,0,0);
  }
  FUN_00105f84(param_2,iVar1);
  return 0;
}



/* FUNCTION entry_00106cf0 @ 00106cf0 */

undefined4 entry_00106cf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0x1802) {
    FUN_00106a9c(param_2,0x1802);
  }
  else if (param_4 < 0x1803) {
    if (param_4 == 0xc18) {
      FUN_00106c90(param_2,0xc18);
    }
    else if (param_4 < 0xc19) {
      if (param_4 == 0x402) {
        FUN_00106cb4(param_2,0x402);
      }
      else {
        if (param_4 != 0xc13) goto LAB_00106db2;
        FUN_00106044(param_2,0xc13);
      }
    }
    else {
      if (param_4 != 0x1002) {
LAB_00106db2:
        uVar1 = (*(code *)&SUB_00090bd8)(param_1,param_2,param_3,param_4);
LAB_00106dbe:
        if ((param_4 & 0xfffffff7) == 0x1803) {
LAB_00106d92:
          FUN_0010164c(2);
        }
        if (param_4 == 0x180c) {
          FUN_0010164c(1);
        }
        goto LAB_00106d9e;
      }
      FUN_001069f4(0,0x1002);
    }
  }
  else if (param_4 == 0xfcc7) {
    FUN_00106028(param_2,0xfcc7);
  }
  else if (param_4 < 0xfcc8) {
    if (param_4 == 0xfc70) {
      FUN_00106af8(param_2,0xfc70);
    }
    else {
      if (param_4 != 0xfcc6) {
        uVar1 = (*(code *)&SUB_00090bd8)(param_1,param_2,param_3,param_4);
        if (param_4 != 0x1806) goto LAB_00106dbe;
        goto LAB_00106d92;
      }
      FUN_00106c34(param_2,0xfcc6);
    }
  }
  else {
    if (param_4 != 0xfcc9) goto LAB_00106db2;
    FUN_00105fbc(0,0xfcc9);
  }
  uVar1 = 0;
LAB_00106d9e:
  func_0x000841b0("opm:%x\n",param_4);
  return uVar1;
}



/* FUNCTION FUN_00106e04 @ 00106e04 */

void FUN_00106e04(undefined4 param_1,undefined1 param_2,undefined2 param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x00081f98(0x1101,0,param_1,4);
  *puVar1 = param_2;
  *(undefined2 *)(puVar1 + 2) = param_3;
  func_0x000d39c0();
  return;
}



/* FUNCTION FUN_00106e24 @ 00106e24 */

undefined4 FUN_00106e24(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00106e04(param_3,0xc,*param_1);
  return 0;
}



/* FUNCTION FUN_00106e38 @ 00106e38 */

undefined4 FUN_00106e38(undefined2 *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  byte local_23;
  ushort local_22;
  
  uVar4 = param_2 >> 8;
  iVar2 = *(int *)(&DAT_0016a258 + uVar4 * 4);
  iVar1 = func_0x00082754(param_2);
  uVar3 = 2;
  if (iVar1 != 0) {
    if (*(char *)(iVar2 + 0x36) == '\x01') {
      uVar3 = 0xc;
    }
    else {
      if ((*(char *)(iVar2 + 0x3c) == '\x02') && (param_1[1] != 0)) {
        func_0x00093d18(uVar4,&local_22,&local_23);
        if ((uint)(ushort)param_1[1] <= (uint)local_22) {
          FUN_00106e04(param_3,0x12,*param_1);
          uVar3 = 2;
          goto LAB_00106e90;
        }
        if ((local_23 != 0) && ((uint)(ushort)param_1[1] <= (uint)local_22 * (uint)local_23)) {
          func_0x000b32b8(uVar4 & 0xff,0,0,0);
          func_0x00082018(0x622,param_2,param_2);
        }
      }
      *(undefined2 *)(iVar2 + 0x1c) = 8000;
      func_0x000a9a5c(uVar4,8000,*(undefined1 *)(iVar2 + 0x36));
      func_0x000b35d8(uVar4 & 0xff,*(undefined2 *)(iVar2 + 0x1c));
      uVar3 = 0;
    }
  }
LAB_00106e90:
  FUN_00106e04(param_3,uVar3,*param_1);
  return 0;
}



/* FUNCTION FUN_00106f0c @ 00106f0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00106f0c(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_54 [64];
  
  iVar2 = *(int *)(&DAT_0016a258 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082754(param_2);
  if (iVar1 == 4) {
    func_0x000d8af0(auStack_54,&DAT_0010b3c0,0x3c);
    func_0x00099748(param_3,0);
    (*_DAT_00161a10)(param_2,1,1,auStack_54);
  }
  else if (iVar1 == 9) {
    func_0x00081f08(0x606,param_2);
    func_0x00082694(param_2,1);
    func_0x00099748(param_3,0);
    if ((~*(byte *)(iVar2 + 0x178) & 3) != 0) {
      func_0x00082018(0x614,param_2,param_2);
    }
    *(undefined1 *)(param_1 + 6) = 0;
    iVar1 = func_0x00090404(param_2 >> 8 & 0xff,iVar2 + 0x38);
    if (iVar1 == 0) {
      func_0x000841b0("msserr\n");
      *(undefined1 *)(iVar2 + 0x44) = 1;
      func_0x000a975c(param_2 >> 8,0x33,*(undefined1 *)(iVar2 + 0x39));
    }
    else {
      func_0x000841b0(&DAT_0010b104);
      *(undefined1 *)(iVar2 + 700) = 1;
      *(undefined1 *)(iVar2 + 0x43) = 1;
      func_0x0009b3c4(param_2);
    }
    iVar1 = func_0x0009060c();
    if (iVar1 != 0) {
      func_0x00082018(0x61d,param_2,param_2);
    }
    func_0x00082018(0x620,param_2,param_2);
  }
  else {
    func_0x00099748(param_3,0xc);
  }
  return 0;
}



/* FUNCTION FUN_00107018 @ 00107018 */

undefined4 FUN_00107018(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar7 = *(int *)(&DAT_0016a258 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082754(param_2);
  if (iVar1 == 0) {
    uVar6 = 2;
  }
  else {
    uVar6 = 2;
    if (3 < (iVar1 - 0x16U & 0xff)) {
      uVar5 = (uint)*(ushort *)(param_1 + 2);
      uVar6 = 0x12;
      if ((((((uVar5 < 0x541) && (-1 < (int)(uVar5 << 0x1f))) &&
            (uVar4 = (uint)*(ushort *)(param_1 + 4), 5 < uVar4)) &&
           ((-1 < (int)(uVar4 << 0x1f) && (uVar3 = (uint)*(ushort *)(param_1 + 6), uVar3 != 0)))) &&
          ((*(ushort *)(param_1 + 8) < 0x29 &&
           ((uVar3 <= *(ushort *)(param_1 + 2) >> 1 && (uVar4 <= uVar5)))))) &&
         (((uVar3 + *(ushort *)(param_1 + 8)) * 2 < uVar5 &&
          (uVar6 = 0xc, (int)((uint)*(ushort *)(iVar7 + 0x22) << 0x1d) < 0)))) {
        if (*(char *)(iVar7 + 0x3c) == '\0') {
          iVar1 = func_0x000a952c(iVar7 + 0x54,7);
          if (iVar1 == 0) {
            uVar6 = 0x1a;
          }
          else {
            puVar2 = (ushort *)func_0x00081f98(0x60d,param_2,param_2,8);
            if (*(ushort *)(param_1 + 2) < 0x181) {
              *puVar2 = *(ushort *)(param_1 + 2);
            }
            else {
              *puVar2 = 0x180;
            }
            puVar2[1] = *(ushort *)(param_1 + 4);
            puVar2[2] = *(ushort *)(param_1 + 6);
            puVar2[3] = *(ushort *)(param_1 + 8);
            func_0x00081fec();
            uVar6 = 0;
          }
        }
        else {
          uVar6 = 0xc;
        }
      }
    }
  }
  func_0x00099748(param_3,uVar6);
  return 0;
}



/* FUNCTION FUN_001070f0 @ 001070f0 */

undefined4 FUN_001070f0(undefined2 *param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(&DAT_0016a258 + (param_2 >> 8) * 4);
  iVar2 = func_0x00082754(param_2);
  uVar3 = 2;
  if (iVar2 != 0) {
    uVar1 = param_1[1];
    uVar3 = 0x12;
    if (((uVar1 & 0xf0) == 0) && (uVar3 = 0x11, (uVar1 & 10) == 0)) {
      *(ushort *)(iVar4 + 0x22) = uVar1 & 0xfffe;
      uVar3 = 0;
    }
  }
  FUN_00106e04(param_3,uVar3,*param_1);
  return 0;
}



/* FUNCTION entry_00107134 @ 00107134 */

undefined4 entry_00107134(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  if (param_4 == 0x80d) {
    uVar1 = FUN_001070f0(param_2,param_3,0x80d);
    goto LAB_001071a2;
  }
  if (param_4 < 0x80e) {
    if (param_4 == 0x40b) {
      func_0x000841b0(&DAT_0010b114);
      puVar2 = (undefined1 *)(param_2 + 6);
      do {
        func_0x000841b0(&DAT_0010b11c,*puVar2);
        puVar2 = puVar2 + 1;
      } while (puVar2 != (undefined1 *)(param_2 + 0x16));
      uVar1 = (*(code *)&SUB_0009dab8)(param_1,param_2,param_3,0x40b);
      goto LAB_001071a2;
    }
    if (param_4 == 0x803) {
      FUN_00107018(param_2,param_3,0x803);
      uVar1 = 0;
      goto LAB_001071a2;
    }
    if (param_4 == 0x409) {
      uVar1 = FUN_00106f0c(param_2,param_3,0x409);
      goto LAB_001071a2;
    }
  }
  else {
    if (param_4 == 0x811) {
      FUN_00106e24(param_2,param_3,0x811);
      uVar1 = 0;
      goto LAB_001071a2;
    }
    if (param_4 == 0xc37) {
      FUN_00106e38(param_2,param_3,0xc37);
      uVar1 = 0;
      goto LAB_001071a2;
    }
  }
  uVar1 = (*(code *)&SUB_0009dab8)(param_1,param_2,param_3,param_4);
LAB_001071a2:
  func_0x000841b0("opc:%x\n",param_4);
  return uVar1;
}



/* FUNCTION entry_0010722c @ 0010722c */

undefined4 entry_0010722c(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  
  if (0x2034 < param_4) {
    if (param_4 == 0x2043) {
      if (*(char *)(param_2 + 1) == '\x02') {
        *(undefined1 *)(param_2 + 1) = 0;
      }
      func_0x000800f0(0x16a7f9,0xff,5);
      DAT_0016a7fd = DAT_0016a7fd & 0x1f;
    }
    goto LAB_00107278;
  }
  if (param_4 < 0x2033) {
    if (0x201e < param_4) {
      if (param_4 == 0x201f) {
        FUN_0010164c(1);
        DAT_0016a524 = 0x11;
        DAT_0016a564 = 0x11;
        DAT_0016a5a4 = 0x11;
        DAT_0016a5e4 = 0x11;
        DAT_0016a624 = 0x11;
      }
      goto LAB_00107278;
    }
    if (param_4 < 0x201d) goto LAB_00107278;
  }
  FUN_0010164c(2);
  DAT_0016a524 = 0;
  DAT_0016a564 = 0;
  DAT_0016a5a4 = 0;
  DAT_0016a5e4 = 0;
  DAT_0016a624 = 0;
LAB_00107278:
  uVar1 = (*(code *)&SUB_000bc62c)(param_1,param_2,param_3,param_4);
  func_0x000841b0("opllm:%x\n",param_4);
  return uVar1;
}



/* FUNCTION entry_00107318 @ 00107318 */

undefined4 entry_00107318(void)

{
  return 0;
}



/* FUNCTION entry_0010731c @ 0010731c */

undefined4 entry_0010731c(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  byte local_19 [5];
  
  puVar2 = (undefined1 *)func_0x00081f98(0x1101,0,0xfd57,4);
  cVar1 = *param_2;
  func_0x000841b0("apcf:%x,%x\n",cVar1,param_2[2]);
  if (cVar1 == '\0') {
    DAT_0010c300 = param_2[2];
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = param_2[2];
    puVar2[3] = 0;
    if (DAT_0010c300 == '\x06') {
      entry_00104668();
      DAT_0016a94d = 2;
      func_0x000bb740(local_19);
      uVar6 = (uint)local_19[0];
      if (*(int *)(uVar6 * 0x40 + 0x16a4e8) == 0) {
        uVar3 = func_0x00081f98(0,0,0,0x10);
        *(undefined4 *)(uVar6 * 0x40 + 0x16a4e8) = uVar3;
      }
      puVar4 = *(undefined1 **)((uint)local_19[0] * 0x40 + 0x16a4e8);
      puVar4[2] = 1;
      puVar4[4] = 0;
      *(undefined2 *)(puVar4 + 6) = 0x2000;
      *(undefined2 *)(puVar4 + 8) = 0x2000;
      *puVar4 = 0;
      puVar4[1] = 0;
      *(undefined1 *)((local_19[0] + 1) * 0x40 + 0x16a4e4) = 6;
      DAT_0016a94a = DAT_0016a94a & 0xfc;
      iVar5 = (uint)local_19[0] * 0x40;
      *(undefined2 *)(iVar5 + 0x16a510) = 0;
      *(undefined2 *)(iVar5 + 0x16a512) = 0;
      (*(code *)&SUB_000be7f8)();
      *(undefined1 *)((local_19[0] + 1) * 0x40 + 0x16a4e4) = 7;
      func_0x00082048(*(int *)((uint)local_19[0] * 0x40 + 0x16a4e8) + -0xc);
      *(undefined4 *)((uint)local_19[0] * 0x40 + 0x16a4e8) = 0;
    }
  }
  else if (cVar1 == '\x01') {
    if (param_2[2] == '\0') {
      DAT_00160648 = DAT_00160648 + 1;
      if (0x10 < DAT_00160648) {
        DAT_00160648 = 0x10;
      }
    }
    else {
      DAT_00160648 = DAT_00160648 - 1;
    }
    *puVar2 = 0;
    puVar2[1] = 1;
    puVar2[2] = param_2[2];
    puVar2[3] = DAT_00160648 - 8;
  }
  func_0x000d39c0(puVar2);
  return 0;
}



/* FUNCTION entry_00107468 @ 00107468 */

undefined4 entry_00107468(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  
  uVar1 = (*(code *)&SUB_000c1920)();
  func_0x000841b0("opllc:%x\n",in_r3);
  return uVar1;
}



/* FUNCTION entry_00107488 @ 00107488 */

undefined4 entry_00107488(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = *(int *)((param_3 >> 8) * 4 + 0x16a950);
  bVar1 = *(byte *)(iVar2 + 0x44);
  if ((bVar1 & 3) == 0) {
    func_0x000c1a2c();
  }
  else {
    *(byte *)(iVar2 + 0x44) = bVar1 & 0xfc;
    func_0x000c1a2c();
    *(byte *)(iVar2 + 0x44) = bVar1 & 3 | *(byte *)(iVar2 + 0x44) & 0xfc;
  }
  return 0;
}



/* FUNCTION FUN_001074d4 @ 001074d4 */

void FUN_001074d4(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined1 local_1c [4];
  
  if (*(int *)((param_3 >> 8) * 4 + 0x16a950) != 0) {
    func_0x000d8af0(local_1c,*(ushort *)(param_2 + 4) + 0x40610000,1);
    func_0x000841b0("llcrx:%x\n",local_1c[0]);
  }
  func_0x000c1d74(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION entry_0010759c @ 0010759c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010759c(void)

{
  uint uVar1;
  int iVar2;
  int local_18 [3];
  
  func_0x00080d04(local_18);
  _DAT_4060000c = _DAT_4060000c & 0xfffffffe;
  func_0x0008bfa8();
  func_0x000bad38();
  uVar1 = _DAT_4060000c | 0x1180;
  if (_DAT_00169530 != -1) {
    if (_DAT_00169530 == local_18[0]) {
      _DAT_4060000c = _DAT_4060000c | 0x1180;
      func_0x00080a88();
      uVar1 = _DAT_4060000c;
    }
    else {
      uVar1 = _DAT_4060000c & 0xfffffbff | 0x1580;
    }
  }
  _DAT_4060000c = uVar1;
  if (_DAT_00169534 != -1) {
    if (_DAT_00169534 == local_18[0]) {
      func_0x00080ab0();
    }
    else {
      _DAT_4060000c = _DAT_4060000c & 0xfffff7ff | 0x800;
    }
  }
  if (_DAT_00169538 != -1) {
    if (_DAT_00169538 == local_18[0]) {
      func_0x00080ad8();
    }
    else {
      _DAT_4060000c = _DAT_4060000c & 0xfffffdff | 0x200;
    }
  }
  func_0x000817e0(0x2001);
  _DAT_4050301c = _DAT_4050301c & 0xfffffff0 | 3;
  if (DAT_0016954d != '\0') {
    DAT_0016954d = '\0';
  }
  iVar2 = func_0x000890c4();
  if ((iVar2 == 2) || (iVar2 = func_0x000890c4(), iVar2 == 3)) {
    _DAT_40344058 = _DAT_40344058 & 0xffdfffff | 0x200000;
    _DAT_40580018 = _DAT_40580018 & 0xfffffffd | 1;
  }
  return;
}



/* FUNCTION entry_001076ac @ 001076ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001076ac(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  ushort uVar11;
  
  iVar6 = _DAT_001629d8;
  iVar10 = *(int *)(param_1 * 4 + _DAT_001629d8);
  bVar1 = *(byte *)(iVar10 + 0x3c);
  *(undefined1 **)(iVar10 + 0x1c) = &LAB_00100070_1;
  iVar4 = func_0x000c6608();
  *(undefined4 *)(iVar10 + 0x28) = 0;
  func_0x000d801c(0);
  if (_DAT_00162c0c == -1) {
    if (_DAT_0016ab50 == -1) {
      *(uint *)(iVar10 + 4) =
           ((uint)*(ushort *)(iVar10 + 0x34) - (uint)*(ushort *)(iVar10 + 0x36)) * 2 + iVar4 &
           0xffffffe;
    }
    else {
      *(uint *)(iVar10 + 4) = DAT_0010bf2c * 2 + iVar4 & 0xffffffe;
    }
  }
  else {
    *(int *)(iVar10 + 4) = _DAT_00162c0c;
  }
  iVar8 = 0;
  *(undefined4 *)(iVar10 + 8) = 0;
  *(uint *)(iVar10 + 0x28) = (uint)*(ushort *)(iVar10 + 0x36);
  do {
    if (*(int *)(iVar8 * 4 + 0x16272c) != 0) {
      bVar2 = true;
      goto LAB_001076fe;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 7);
  bVar2 = false;
LAB_001076fe:
  pcVar9 = &DAT_0016a664;
  do {
    if (*pcVar9 == '\t') {
      bVar3 = true;
      goto LAB_00107714;
    }
    pcVar9 = pcVar9 + 0x40;
  } while (pcVar9 != (char *)0x16a7a4);
  bVar3 = false;
LAB_00107714:
  if (_DAT_00162c0c == -1) {
    if (_DAT_0016ab50 == -1) {
      if ((bVar2) || (_DAT_001629e4 != 0)) {
        *(uint *)(iVar10 + 4) = DAT_0010bf2c * 4 + iVar4 & 0xffffffe;
      }
      else if (bVar3) {
        *(uint *)(iVar10 + 4) = iVar4 + DAT_0010bf2c & 0xffffffe;
      }
    }
    else {
      *(uint *)(iVar10 + 4) = iVar4 + DAT_0010bf2c & 0xffffffe;
    }
  }
  else {
    *(int *)(iVar10 + 4) = _DAT_00162c0c;
  }
  uVar5 = (uint)*(ushort *)(iVar10 + 0x36) * 0x4e2;
  uVar7 = _DAT_0016ab54 - 0x9c4;
  if (uVar5 < _DAT_0016ab54 - 0x9c4) {
    uVar7 = uVar5;
  }
  *(uint *)(iVar10 + 0x10) = uVar7;
  if ((*(uint *)(iVar6 + 8) < 0x10000000) &&
     ((*(int *)(iVar10 + 4) - *(uint *)(iVar6 + 8) & 0xfffffff) < 0x7ffffff)) {
    (*(code *)&SUB_000cbf50)();
  }
  else {
    if (param_3 == 0) {
      *(undefined1 *)(iVar10 + 0x16) = uRam000d8eba;
      *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)(iVar10 + 4);
    }
    *(ushort *)(iVar10 + 0x14) = DAT_000d8ebb & 0xf | 0x6000;
    iVar4 = (uint)bVar1 * 0x5a;
    *(ushort *)(iVar4 + 0x4061017a) =
         (ushort)*(byte *)(iVar10 + 0x3f) | (ushort)*(byte *)(iVar10 + 0x3f) << 2 | 0x1000;
    *(undefined2 *)(iVar4 + 0x40610196) = *(undefined2 *)(iVar10 + 0x28);
    if (*(byte *)(iVar10 + 0x3e) - 10 < 2) {
      *(undefined2 *)(iVar4 + 0x4061019e) = 0x3e72;
    }
    uVar7 = *(uint *)(iVar10 + 0x28);
    if (0x3fff < uVar7) {
      uVar7 = 0x3fff;
    }
    *(ushort *)(iVar4 + 0x40610190) = (ushort)uVar7 | 0x8000;
    *(undefined2 *)(iVar4 + 0x406101bc) = 0;
    if ((int)((uint)*(byte *)(iVar6 + 0x14) << 0x1e) < 0) {
      *(undefined2 *)(iVar4 + 0x4061017c) = *(undefined2 *)(iVar6 + 0xe);
      *(undefined2 *)(iVar4 + 0x4061017e) = *(undefined2 *)(iVar6 + 0x10);
      *(undefined2 *)(iVar4 + 0x40610180) = *(undefined2 *)(iVar6 + 0x12);
    }
    uVar7 = (*(byte *)(iVar6 + 0x14) & 3) >> 1;
    uVar11 = 1;
    if (*(byte *)(iVar6 + 0x16) == 0) {
      uVar11 = (ushort)uVar7;
    }
    *(ushort *)(iVar4 + 0x4061018a) =
         (ushort)*(byte *)(iVar6 + 0x16) << 6 | (ushort)*(byte *)(iVar6 + 0x15) << 8 |
         (ushort)(DAT_001629de != '\0') * 8 | (ushort)(uVar7 << 2) | uVar11;
    *(ushort *)(iVar4 + 0x40610176) =
         (ushort)*(byte *)(iVar10 + 0x3e) | *(ushort *)(iVar4 + 0x40610176) & 0xffe0;
    iVar6 = func_0x000d6280(iVar10);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar10 + 0x47) = 0;
      *(undefined2 *)(iVar10 + 0x3a) = 0;
    }
    else {
      (*_DAT_00161990)(0,0,0);
    }
  }
  return;
}



/* FUNCTION entry_00107968 @ 00107968 */

undefined4 entry_00107968(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x00081f98(0x1101,0,0xfd53,0x10);
  *puVar1 = 0;
  puVar1[1] = 5;
  puVar1[2] = 1;
  *(undefined2 *)(puVar1 + 4) = 0x200;
  puVar1[6] = 3;
  puVar1[7] = 1;
  puVar1[8] = 0xe;
  puVar1[9] = 1;
  *(undefined2 *)(puVar1 + 10) = 0x61;
  *(undefined2 *)(puVar1 + 0xc) = 10;
  puVar1[0xe] = 1;
  puVar1[0xf] = 0;
  func_0x000d39c0();
  return 0;
}



/* FUNCTION entry_001079b4 @ 001079b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001079b4(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  undefined1 *puVar4;
  short sVar5;
  int iVar6;
  char cVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar9 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar9 = isIRQinterruptsEnabled();
  }
  if ((uVar9 & 1) == 0) {
    disableIRQinterrupts();
  }
  iVar15 = *(int *)(param_1 * 4 + 0x1629e8);
  uVar14 = *(uint *)(iVar15 + 0x4c);
  iVar10 = *(int *)(param_1 * 4 + 0x16a950);
  uVar3 = (uint)*(ushort *)(iVar10 + 0x10);
  if (uVar3 == 0) {
    uVar3 = 7;
    *(undefined2 *)(iVar10 + 0x10) = 7;
  }
  uVar17 = (uint)*(ushort *)(iVar15 + 0x84);
  if ((~uVar17 & 3) == 0) {
    uVar3 = 0;
    *(undefined1 *)(iVar15 + 0x96) = 0;
    if (param_3 == 0) goto LAB_001079fc;
    uVar1 = *(ushort *)(iVar15 + 0x76);
    if ((((uVar1 == 0) || (uVar3 = 0x400, (uVar17 & 0x404) != 0x400)) || ((int)(uVar17 << 0x1c) < 0)
        ) || (*(char *)(iVar15 + 0x4a) != '\0')) goto LAB_001079fc;
    uVar14 = (uint)uVar1 * *(int *)(iVar15 + 0x68) + uVar14 & 0xfffffff;
    uVar3 = (uint)*(ushort *)(iVar15 + 0x7e);
    *(ushort *)(iVar15 + 0x7e) = uVar1 + *(ushort *)(iVar15 + 0x7e);
    *(undefined1 *)(iVar15 + 0x96) = 1;
    if ((param_2 - uVar14 & 0xfffffff) < 0x7ffffff) goto LAB_00107a08;
    uVar11 = *(uint *)(iVar15 + 0x5c);
  }
  else {
LAB_001079fc:
    if ((param_2 - uVar14 & 0xfffffff) < 0x7ffffff) {
LAB_00107a08:
      uVar3 = *(uint *)(iVar15 + 0x68);
      sVar5 = *(short *)(iVar15 + 0x7e);
      do {
        sVar5 = sVar5 + 1;
        uVar14 = uVar3 + uVar14 & 0xfffffff;
      } while ((param_2 - uVar14 & 0xfffffff) < 0x7ffffff);
      *(short *)(iVar15 + 0x7e) = sVar5;
    }
    uVar11 = *(uint *)(iVar15 + 0x5c);
    if (((*(char *)(iVar15 + 0x4a) == '\x01') && (*(char *)(iVar15 + 0x47) == '\0')) &&
       ((ushort)((*(short *)(iVar15 + 0x7c) + *(short *)(iVar15 + 0x7e)) - *(short *)(iVar15 + 0x48)
                ) < 0x7fff)) {
      if (*(char *)(iVar15 + 0x46) == '\0') {
        uVar14 = *(ushort *)(iVar15 + 0x40) + uVar14 & 0xfffffff;
        if ((int)(uVar17 << 0x1f) < 0) {
          uVar14 = (*(ushort *)(iVar15 + 0x44) >> 1) + uVar14 & 0xfffffff;
          *(undefined4 *)(iVar15 + 0x68) = *(undefined4 *)(iVar15 + 0x38);
          *(undefined2 *)(iVar15 + 0x76) = *(undefined2 *)(iVar15 + 0x42);
          *(undefined4 *)(iVar15 + 0x6c) = *(undefined4 *)(iVar15 + 0x3c);
          *(undefined1 *)(iVar15 + 0x46) = 1;
          uVar18 = (*(code *)&SUB_000d1008)(*(undefined1 *)(iVar15 + 0x8e));
          param_2 = (int)((ulonglong)uVar18 >> 0x20);
          uVar3 = (uint)uVar18;
          if ((int)((uint)*(ushort *)(iVar15 + 0x84) << 0x1f) < 0) goto LAB_00107b24;
        }
        else {
          *(undefined4 *)(iVar15 + 0x68) = *(undefined4 *)(iVar15 + 0x38);
          *(undefined2 *)(iVar15 + 0x76) = *(undefined2 *)(iVar15 + 0x42);
          *(undefined4 *)(iVar15 + 0x6c) = *(undefined4 *)(iVar15 + 0x3c);
          *(undefined1 *)(iVar15 + 0x46) = 1;
        }
        *(undefined1 *)(iVar15 + 0x47) = 1;
      }
LAB_00107b24:
      sVar5 = (*(short *)(iVar15 + 0x7c) + *(short *)(iVar15 + 0x7e)) - *(short *)(iVar15 + 0x48);
      sVar8 = sVar5 + -1;
      uVar11 = uVar14;
      if (sVar5 != 0) {
        uVar3 = *(uint *)(iVar15 + 0x68);
        param_2 = 0xffff;
        do {
          uVar11 = uVar11 - uVar3 & 0xfffffff;
          sVar8 = sVar8 + -1;
        } while (sVar8 != -1);
      }
    }
  }
  uVar18 = CONCAT44(param_2,uVar3);
  if ((int)((uint)*(ushort *)(iVar15 + 0x84) << 0x1e) < 0) {
    uVar17 = *(uint *)(iVar15 + 0x6c);
    uVar3 = 8;
    if (uVar17 <= (uVar14 - uVar11 & 0xfffffff)) goto LAB_00107da4;
  }
  else {
    uVar3 = *(uint *)(iVar15 + 0x68);
    uVar17 = uVar3 * 6;
    if (uVar17 <= (uVar14 - uVar11 & 0xfffffff)) {
      uVar3 = 0x3e;
      goto LAB_00107da4;
    }
  }
  bVar2 = false;
  uVar16 = 0x1c;
  iVar10 = 0;
  do {
    if ((int)((uint)*(ushort *)(iVar15 + 0x84) << 0x1f) < 0) {
      sVar5 = *(short *)(iVar15 + 0x72);
      iVar13 = *(int *)(iVar15 + 0x54);
      iVar10 = func_0x00081804((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar3);
      uVar3 = 0x14;
      if (iVar10 == 0) {
        uVar3 = (uint)_DAT_0016aa58;
      }
      iVar10 = func_0x000d8254((uVar14 - iVar13 & 0xfffffff) * (*(ushort *)(iVar15 + 0x7a) + uVar3),
                               0x640);
      uVar16 = (iVar10 + 0x20) * 2;
      if ((int)((uint)*(ushort *)(iVar15 + 0x84) << 0x1e) < 0) {
        if ((*(char *)(iVar15 + 0x4a) == '\x01') && (*(char *)(iVar15 + 0x46) != '\0')) {
          cVar7 = '\0';
          goto LAB_00107c7c;
        }
LAB_00107ddc:
        if ((uint)(*(int *)(iVar15 + 0x68) * 0x271) >> 1 <= uVar16) break;
      }
      else {
        uVar16 = uVar16 + (uint)*(ushort *)(iVar15 + 0x74) * 0x271;
        if ((*(char *)(iVar15 + 0x4a) == '\x01') &&
           (cVar7 = *(char *)(iVar15 + 0x46), cVar7 != '\0')) {
LAB_00107c7c:
          if (*(char *)(iVar15 + 0x47) == '\0') {
            uVar16 = uVar16 + (uint)*(ushort *)(iVar15 + 0x44) * 0x271;
          }
          else if (cVar7 == '\0') goto LAB_00107ddc;
        }
      }
      iVar10 = func_0x000d8254(uVar16 >> 1,0x271);
      uVar3 = uVar14 - iVar10 & 0xfffffff;
      iVar10 = ((int)sVar5 - (uVar16 >> 1)) + iVar10 * 0x271;
      if (iVar10 < 0) {
        uVar3 = uVar3 - 1 & 0xfffffff;
        iVar10 = iVar10 + 0x271;
      }
      *(int *)(iVar15 + 8) = iVar10;
      *(uint *)(iVar15 + 0x10) = *(int *)(iVar15 + 0x60) + uVar16;
    }
    else {
      uVar3 = uVar14;
    }
    *(uint *)(iVar15 + 4) = uVar3;
    iVar13 = func_0x000d6280(iVar15);
    if (iVar13 == 0) {
      *(undefined1 *)(iVar15 + 0x8f) = 0;
      *(uint *)(iVar15 + 0x4c) = uVar14;
      if ((int)((uint)*(ushort *)(iVar15 + 0x84) << 0x1f) < 0) {
        *(short *)(iVar15 + 0x70) = (short)iVar10;
        *(uint *)(iVar15 + 0x50) = uVar16 + 0x1c;
      }
      goto LAB_00107dac;
    }
    puVar4 = &DAT_000d8e94;
    *(char *)(iVar15 + 0x16) = *(char *)(iVar15 + 0x16) + DAT_000d8ec3;
    if ((bVar2) || (DAT_0010c3d4 == 0)) {
      iVar6 = *(int *)(iVar15 + 0x68);
      uVar3 = 0x7e;
      *(short *)(iVar15 + 0x7e) = *(short *)(iVar15 + 0x7e) + 1;
    }
    else {
      iVar12 = 2;
      if (DAT_0010c3a0 != '\0') {
        iVar12 = (-(uint)(DAT_0010c39f != '\x01') & 0xfffffffa) + 8;
      }
      iVar6 = iVar12 * *(int *)(iVar15 + 0x68);
      puVar4 = (undefined1 *)0x7e;
      uVar3 = (uint)*(ushort *)(iVar15 + 0x7e);
      *(ushort *)(iVar15 + 0x7e) = *(ushort *)(iVar15 + 0x7e) + (short)iVar12;
      bVar2 = true;
    }
    uVar19 = CONCAT44(puVar4,iVar13);
    uVar14 = iVar6 + uVar14 & 0xfffffff;
    uVar18 = CONCAT44(puVar4,iVar13);
    if (*(char *)(iVar15 + 0x4a) == '\x01') {
      uVar18 = CONCAT44(puVar4,iVar13);
      if (*(char *)(iVar15 + 0x47) == '\0') {
        uVar3 = 0x7ffe;
        uVar18 = CONCAT44(puVar4,iVar13);
        if ((ushort)((*(short *)(iVar15 + 0x7c) + *(short *)(iVar15 + 0x7e)) -
                    *(short *)(iVar15 + 0x48)) < 0x7fff) {
          uVar18 = CONCAT44(puVar4,iVar13);
          if (*(char *)(iVar15 + 0x46) == '\0') {
            uVar14 = *(ushort *)(iVar15 + 0x40) + uVar14 & 0xfffffff;
            if ((int)((uint)*(ushort *)(iVar15 + 0x84) << 0x1f) < 0) {
              uVar14 = (*(ushort *)(iVar15 + 0x44) >> 1) + uVar14 & 0xfffffff;
              *(undefined4 *)(iVar15 + 0x68) = *(undefined4 *)(iVar15 + 0x38);
              *(undefined2 *)(iVar15 + 0x76) = *(undefined2 *)(iVar15 + 0x42);
              *(undefined4 *)(iVar15 + 0x6c) = *(undefined4 *)(iVar15 + 0x3c);
              uVar19 = (*(code *)&SUB_000d1008)(*(undefined1 *)(iVar15 + 0x8e));
            }
            else {
              *(undefined4 *)(iVar15 + 0x68) = *(undefined4 *)(iVar15 + 0x38);
              *(undefined2 *)(iVar15 + 0x76) = *(undefined2 *)(iVar15 + 0x42);
              *(undefined4 *)(iVar15 + 0x6c) = *(undefined4 *)(iVar15 + 0x3c);
            }
            *(undefined1 *)(iVar15 + 0x46) = 1;
            uVar17 = *(uint *)(iVar15 + 0x6c);
            uVar18 = uVar19;
            if (-1 < (int)((uint)*(ushort *)(iVar15 + 0x84) << 0x1f)) {
              *(undefined1 *)(iVar15 + 0x47) = 1;
            }
          }
          sVar5 = (*(short *)(iVar15 + 0x7c) + *(short *)(iVar15 + 0x7e)) -
                  *(short *)(iVar15 + 0x48);
          sVar8 = sVar5 + -1;
          if (sVar5 == 0) {
            uVar3 = 0;
            uVar11 = uVar14;
          }
          else {
            uVar3 = uVar14;
            do {
              uVar3 = uVar3 - *(int *)(iVar15 + 0x68) & 0xfffffff;
              sVar8 = sVar8 + -1;
            } while (sVar8 != -1);
            uVar11 = uVar3;
            uVar18 = CONCAT44(0xffff,*(int *)(iVar15 + 0x68));
          }
        }
      }
    }
  } while ((uVar14 - uVar11 & 0xfffffff) < uVar17);
  uVar3 = ((int)((uint)*(ushort *)(iVar15 + 0x84) << 0x1e) >> 0x1f & 0xffffffcaU) + 0x3e;
LAB_00107da4:
  (*(code *)&SUB_000d147c)(param_1,1,uVar3);
LAB_00107dac:
  if ((uVar9 & 1) == 0) {
    enableIRQinterrupts();
  }
  return;
}



/* FUNCTION entry_00107e60 @ 00107e60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00107e60(undefined4 param_1,int param_2,uint param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  param_3 = param_3 >> 8;
  iVar4 = *(int *)(param_3 * 4 + 0x16a950);
  if (((param_3 < 0xc) && (iVar4 != 0)) && ((~*(byte *)(iVar4 + 0x44) & 3) != 0)) {
    iVar3 = func_0x000c129c(param_3,0);
    if (iVar3 == 0) {
      if (((int)((uint)*(ushort *)(iVar4 + 0x42) << 0x1b) < 0) &&
         (iVar4 = func_0x000c12cc(param_2), iVar4 == 0)) {
        uVar2 = 2;
      }
      else {
        iVar4 = func_0x000c12cc(param_2);
        if ((iVar4 != 0) && (iVar4 = func_0x000c12cc(param_2), pcVar1 = _DAT_00161994, iVar4 != 1))
        {
          uVar2 = func_0x000c12cc(param_2);
          (*pcVar1)(param_3,uVar2,0,0);
        }
        func_0x000c1200(param_3,0,param_2);
        uVar2 = func_0x000c12cc(param_2);
        (*(code *)&SUB_000c440c)(param_3,uVar2,0);
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 2;
    }
  }
  else if (*(char *)(param_2 + 0x2d) == '\0') {
    *(byte *)(iVar4 + 0x45) = *(byte *)(iVar4 + 0x45) & 0x7f;
    uVar2 = 0;
  }
  else {
    func_0x000841b0("NBLE\n");
    (*(code *)&SUB_000c4298)(param_3,0x16,param_2);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_00107f2c @ 00107f2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107f2c(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_40071010 = (undefined1 *)func_0x0008214c(0x10,2,param_3,param_4,param_4);
  *_DAT_40071010 = 4;
  _DAT_40071010[1] = 0xff;
  _DAT_40071010[2] = 0xd;
  _DAT_40071010[3] = param_1;
  *(undefined4 *)(_DAT_40071010 + 4) = param_2;
  *(undefined4 *)(_DAT_40071010 + 8) = param_3;
  *(undefined4 *)(_DAT_40071010 + 0xc) = param_4;
  do {
  } while ((_DAT_40071008 & 1) != 0);
  _DAT_4007101c = _DAT_4007101c | 0x10;
  _DAT_40071020 = _DAT_40071020 | 0x10;
  _DAT_40071008 = _DAT_40071008 | 1;
  return;
}



/* FUNCTION entry_00107f94 @ 00107f94 */

void entry_00107f94(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    iVar2 = isIRQinterruptsEnabled();
  }
  if (-1 < iVar2 << 0x1f) {
    disableIRQinterrupts();
  }
  FUN_00107f2c(0x57,0,0);
  func_0x000841b0("ASSERT_ERRz(%s), in %x at line %d\r\n",param_1);
  disableIRQinterrupts();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* FUNCTION entry_00107fc8 @ 00107fc8 */

void entry_00107fc8(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    iVar2 = isIRQinterruptsEnabled();
  }
  if (-1 < iVar2 << 0x1f) {
    disableIRQinterrupts();
  }
  FUN_00107f2c(0x57,param_1,param_2);
  func_0x000841b0("ASSERT_PARAM(0x%X, 0x%X), in %x at line %d\r\n",param_1,param_2);
  disableIRQinterrupts();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* FUNCTION FUN_00108000 @ 00108000 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00108000(int param_1)

{
  uint uVar1;
  
  uVar1 = (*(int *)(_DAT_0016270c + 0x2c) - param_1 & 0xfffffffU) >> 1;
  if (0x3ffe < uVar1) {
    uVar1 = 0x3ffe;
  }
  _DAT_406167ce = (undefined2)(uVar1 >> 1);
  func_0x000d7244();
  return;
}



/* FUNCTION FUN_00108108 @ 00108108 */

int FUN_00108108(undefined4 param_1)

{
  int iVar1;
  undefined1 extraout_r1;
  undefined *puVar2;
  
  puVar2 = &DAT_0010c310;
  do {
    iVar1 = func_0x00084228(puVar2,param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = func_0x00084228(puVar2,0xd95c4);
  } while ((iVar1 == 0) && (puVar2 = puVar2 + 6, puVar2 != &UNK_0010c34c));
  func_0x000d8af0(&DAT_0010c310 + (uint)DAT_0010c356 * 6,param_1,6);
  func_0x000d8360(DAT_0016a0a2 + 1,10);
  DAT_0010c356 = extraout_r1;
  return 0;
}



/* FUNCTION FUN_00108178 @ 00108178 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00108178(void)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  undefined1 *puVar11;
  int local_2c [2];
  
  iVar8 = _DAT_0016270c;
  *(undefined1 **)(_DAT_0016270c + 0x1c) = &LAB_0010806c_1;
  iVar6 = func_0x000ab034(7);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = (uint)DAT_0016a4be * 0xe;
  uVar1 = *(ushort *)(iVar6 + 0x40616992);
  if (*(char *)(iVar8 + 0x3c) == '\0') {
    func_0x000800f0(&DAT_0010c310,0,0x47);
  }
  func_0x000aafdc();
  if ((uVar1 & 7) != 0) {
    return;
  }
  if (*(char *)(iVar8 + 0x3a) == '\x02') {
    if (*(char *)(iVar8 + 0x39) == '\0') {
      return;
    }
    if (-1 < (int)((uint)uVar1 << 0x17)) {
      return;
    }
    iVar8 = func_0x000ab034(7);
    if (iVar8 == 0) {
      return;
    }
    func_0x000aafdc();
    return;
  }
  uVar2 = *(undefined2 *)(iVar6 + 0x4061699c);
  if ((*(ushort *)(iVar6 + 0x40616994) & 0x7f) >> 3 != 2) {
    (*_DAT_00161994)((*(ushort *)(iVar6 + 0x40616994) & 0x7f) >> 3,0,0,0);
  }
  iVar10 = 0;
  if (((*(char *)(iVar8 + 0x39) != '\0') && (iVar10 = 0, (int)((uint)uVar1 << 0x17) < 0)) &&
     (iVar10 = func_0x000ab034(7), iVar10 != 0)) {
    iVar7 = (uint)DAT_0016a4be * 0xe;
    if ((*(ushort *)(iVar7 + 0x40616992) & 7) == 0) {
      uVar3 = *(ushort *)(&DAT_4061699a + iVar7);
      uVar4 = *(ushort *)(iVar7 + 0x40616996) >> 3;
      uVar9 = uVar4 & 0xff;
      iVar7 = func_0x00081f98(0x501,0,0xff,uVar9 + 0x10);
      *(char *)(iVar7 + 0xe) = (char)uVar4;
      func_0x000d8af0(iVar7 + 0xf,uVar3 + 0x40610000,uVar9);
      func_0x000aafdc();
      func_0x000ba66c(uVar2,0,iVar7,iVar7 + 7,0,local_2c,iVar7 + 6);
      goto LAB_00108236;
    }
    func_0x000aafdc(*(undefined2 *)(iVar7 + 0x40616998));
  }
  iVar7 = func_0x00081f98(0x501,0,0xff,0x10);
  *(undefined1 *)(iVar7 + 0xe) = 0;
  func_0x000ba66c(uVar2,0,iVar7,iVar7 + 7,0,local_2c,iVar7 + 6);
  if ((iVar10 != 0) && (iVar10 = FUN_00108108(iVar7), iVar10 == 0)) {
    func_0x00082048(iVar7 + -0xc);
    return;
  }
LAB_00108236:
  *(short *)(iVar7 + 10) =
       (short)((local_2c[0] * 4 - CONCAT22(_DAT_406167fa,_DAT_406167f8) & 0x1ffffU) >> 2);
  puVar11 = (undefined1 *)0x16a066;
  do {
    iVar10 = func_0x00084228(puVar11,iVar7);
    bVar5 = (byte)(uVar1 >> 8);
    if (iVar10 != 0) {
      *(char *)(iVar7 + 0xc) = (char)*(undefined2 *)(iVar6 + 0x40616998);
      *(byte *)(iVar7 + 0xd) = bVar5 & 1;
      func_0x00081fec(iVar7);
      return;
    }
    puVar11 = puVar11 + 6;
  } while (puVar11 != &DAT_0016a0a2);
  *(char *)(iVar7 + 0xc) = (char)*(undefined2 *)(iVar6 + 0x40616998);
  *(byte *)(iVar7 + 0xd) = bVar5 & 1;
  func_0x00081fec(iVar7);
  if (*(byte *)(iVar8 + 0x3c) < *(byte *)(iVar8 + 0x3b)) {
    *(byte *)(iVar8 + 0x3c) = *(byte *)(iVar8 + 0x3c) + 1;
  }
  return;
}



/* FUNCTION FUN_001083fc @ 001083fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001083fc(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x000ab570();
  iVar2 = _DAT_0016270c;
  if (_DAT_0016270c == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  else {
    FUN_00108178();
    func_0x000d65c8(iVar2,1);
    if (*(char *)(iVar2 + 0x3a) == '\x02') {
      (*(code *)&SUB_000abeb8)();
    }
    else {
      *(undefined1 *)(iVar2 + 0x16) = DAT_000d8ea8;
      *(undefined4 *)(iVar2 + 4) = uVar1;
      (*(code *)&SUB_000abf04)();
    }
    iVar2 = FUN_00101560();
    if ((iVar2 == 0) || (DAT_0010c30d != '\0')) {
      iVar2 = FUN_00101560();
      if ((iVar2 == 0) && (DAT_0010c30d == '\x01')) {
        _DAT_40081080 = _DAT_40081080 & 0xff | 0x18;
        DAT_0010bf2c = 0xc00;
        DAT_0010c30d = '\0';
      }
    }
    else {
      _DAT_40081080 = _DAT_40081080 & 0xe7;
      DAT_0010bf2c = 0x1000;
      DAT_0010c30d = '\x01';
    }
  }
  return;
}



/* FUNCTION entry_001084b8 @ 001084b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001084b8(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (param_2 != 7) {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  iVar1 = _DAT_0016270c;
  if (param_3 < 2) {
    FUN_001083fc();
    _DAT_406167ba = _DAT_406167ba & 0xff00 | 0x70;
  }
  else if (param_3 == 4) {
    func_0x000d65c8(_DAT_0016270c,1);
    *(undefined1 *)(iVar1 + 0x3a) = 0;
    (*(code *)&SUB_000abff0)(iVar1);
  }
  else {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  return;
}



/* FUNCTION entry_00108528 @ 00108528 */

undefined4 entry_00108528(byte *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(&DAT_0016a258 + (param_2 >> 8) * 4);
  iVar2 = func_0x00082754(param_2);
  if ((iVar2 != 0) && (3 < (iVar2 - 0x16U & 0xff))) {
    *(byte *)(iVar6 + 0x39) = *param_1 & 1;
    if (*(char *)(iVar6 + 0x36) == '\x01') {
      uVar5 = 0x1e;
      if (param_1[8] < 2) {
        iVar2 = iVar6 + 0x22c;
        func_0x000d8af0(iVar2,param_1 + 9,10);
        uVar3 = func_0x00084278(iVar2);
        if (uVar3 < 0x14) {
          iVar7 = 0;
          while (iVar7 < (int)(0x14 - uVar3)) {
            uVar4 = func_0x000d8c60();
            uVar4 = uVar4 & 0x7f;
            if (0x4e < uVar4) {
              uVar4 = uVar4 - 0x4f;
            }
            bVar1 = *(byte *)(iVar6 + (uVar4 >> 3) + 0x22c);
            if (-1 < ((int)(uint)bVar1 >> (uVar4 & 7)) << 0x1f) {
              *(byte *)(iVar6 + (uVar4 >> 3) + 0x22c) = bVar1 | (byte)(1 << (uVar4 & 7));
              iVar7 = iVar7 + 1;
            }
          }
        }
        func_0x000b3b2c(param_2 >> 8 & 0xff,*(undefined4 *)(param_1 + 4),param_1[8] != 0,iVar2);
        *(char *)(iVar6 + 0x244) = '\x01' - (param_1[8] == 0);
        return 0;
      }
    }
    else {
      uVar5 = 0x24;
    }
    func_0x000a979a(param_2 >> 8,0x3c,uVar5);
  }
  return 0;
}



/* FUNCTION FUN_00108618 @ 00108618 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00108618(uint param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 0x3fd) {
    uVar1 = 0x11;
  }
  else {
    uVar1 = 0;
    _DAT_00162a4a = param_2;
  }
  func_0x000841b0("status %x\r\n",uVar1);
  return uVar1;
}



/* FUNCTION entry_00108640 @ 00108640 */

undefined4 entry_00108640(undefined2 *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00108618(*param_1,param_1[2]);
  if (iVar1 == 0) {
    iVar1 = func_0x000d5dc4(*(undefined1 *)(param_1 + 1),param_1[3]);
  }
  FUN_00105f84(param_2,iVar1);
  return 0;
}



/* FUNCTION entry_00108668 @ 00108668 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00108668(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  char cVar3;
  undefined1 local_39;
  undefined1 auStack_38 [28];
  
  puVar1 = (undefined1 *)func_0x00081f98(0x1101,0,param_2,4);
  *(undefined2 *)(puVar1 + 2) = 0;
  func_0x000841b0("del key %d\r\n",*(undefined1 *)(param_1 + 6));
  if (*(char *)(param_1 + 6) == '\0') {
    cVar3 = '`';
    do {
      local_39 = 0x16;
      iVar2 = (*_DAT_00169288)(cVar3,&local_39,auStack_38);
      if ((iVar2 == 0) && (iVar2 = func_0x000d8aa8(param_1,auStack_38,6), iVar2 == 0)) {
        iVar2 = (*_DAT_00169290)(cVar3);
        if (iVar2 == 0) {
          *(short *)(puVar1 + 2) = *(short *)(puVar1 + 2) + 1;
        }
        else {
          *puVar1 = 3;
        }
        break;
      }
      cVar3 = cVar3 + '\x01';
    } while (cVar3 != 'h');
  }
  else if (*(char *)(param_1 + 6) == '\x01') {
    *(short *)(puVar1 + 2) = *(short *)(puVar1 + 2) + 8;
  }
  else {
    *puVar1 = 0x12;
  }
  func_0x000d39c0(puVar1);
  return 0;
}



/* FUNCTION entry_00108720 @ 00108720 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00108720(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  byte bVar12;
  undefined1 local_29 [5];
  
  uVar8 = param_3 >> 8;
  iVar11 = *(int *)(&DAT_0016a258 + uVar8 * 4);
  if (*(char *)(iVar11 + 0x50) != '\0') goto LAB_001088f0;
  bVar3 = (byte)param_2[1] >> 1;
  if (bVar3 == 0x7f) {
    uVar1 = param_2[2];
    func_0x000841b0("op:0x%x 0x%x\r\n",0x7f,uVar1);
    bVar5 = 0x7f;
LAB_00108784:
    if ((*(char *)(iVar11 + 0x48) == '\0') && (iVar6 = func_0x0008c5e0(bVar3,uVar1), iVar6 == 0)) {
      if (bVar3 == 0x7f) {
        func_0x000a97b8(uVar8,uVar1,0xc,*(char *)(iVar11 + 0x36) == '\0');
      }
      else {
        func_0x000a979a(uVar8,bVar5,0xc,*(char *)(iVar11 + 0x36) == '\0');
      }
      goto LAB_001088f0;
    }
  }
  else {
    func_0x000841b0("op:0x%x 0x%x\r\n",bVar3,0);
    if (bVar3 != 0x7e) {
      uVar1 = 0;
      bVar5 = bVar3;
      goto LAB_00108784;
    }
    if (*(char *)(iVar11 + 0x48) == '\0') {
      func_0x000a979a(uVar8,0x7e,0xc,*(char *)(iVar11 + 0x36) == '\0');
      uVar1 = 0;
      bVar5 = 0x7e;
    }
    else {
      uVar1 = 0;
      bVar5 = 0x7e;
    }
  }
  bVar2 = param_2[1];
  bVar4 = bVar2 >> 1;
  if (bVar2 < 0x5a) {
    if ((0x12 < bVar4) && ((1 << (uint)(byte)(bVar4 - 0x13) & 0x3000031U) != 0)) {
      bVar12 = 0;
      goto LAB_0010884e;
    }
  }
  else if (bVar4 == 0x7f) {
    bVar12 = param_2[2];
    if (bVar12 < 0xe) {
      if (0xb < bVar12) {
LAB_0010884e:
        uVar9 = param_3 >> 8 & 0xff;
        iVar6 = *(int *)(&DAT_0016a258 + uVar8 * 4);
        if ((*(char *)(iVar6 + 0x2c8) != '\0') && ((int)((uint)bVar2 << 0x1f) < 0)) {
          if (*(byte *)(iVar6 + 0x2c6) == bVar4) {
            if ((bVar4 != 0x7f) || (*(byte *)(iVar6 + 0x2c7) == bVar12)) goto LAB_001087a8;
            iVar6 = func_0x00082754(uVar9 << 8 | 1);
            if (iVar6 == 0) goto LAB_001088f0;
          }
          else {
            iVar6 = func_0x00082754(uVar9 << 8 | 1);
            if (iVar6 == 0) goto LAB_001088f0;
            if (bVar4 != 0x7f) {
              func_0x000a979a(uVar9,bVar4,0x2a,1);
              goto LAB_001088f0;
            }
          }
          func_0x000a97b8(uVar9,bVar12,0x2a,1);
          goto LAB_001088f0;
        }
      }
    }
    else if (bVar12 == 0x15) goto LAB_0010884e;
  }
LAB_001087a8:
  local_29[0] = *param_2;
  iVar6 = func_0x00081f98(0x601,param_3,param_3,0x14);
  iVar7 = func_0x0008c6c8(iVar6,param_2 + 1,local_29);
  if (iVar7 == 2) {
    (*_DAT_00161994)(bVar5,bVar5,0,0);
    uVar10 = 0x1e;
    goto LAB_001088d2;
  }
  if (iVar7 == 0) {
    func_0x00081fec(iVar6);
    goto LAB_001088f0;
  }
  if (iVar7 == 4) {
    if ((bVar3 - 0x15 & 0xfb) != 0) {
      uVar10 = 0x19;
      goto LAB_001088d2;
    }
    func_0x00082048(iVar6 + -0xc);
    uVar10 = 0x1a;
  }
  else {
    uVar10 = 0x1e;
LAB_001088d2:
    func_0x00082048(iVar6 + -0xc);
    if (bVar3 == 0x7f) {
      func_0x000a97b8(uVar8,uVar1,uVar10,*(char *)(iVar11 + 0x36) == '\0');
      goto LAB_001088f0;
    }
  }
  func_0x000a979a(uVar8,bVar5,uVar10,*(char *)(iVar11 + 0x36) == '\0');
LAB_001088f0:
  if ((*(char *)(iVar11 + 0x187) != '\0') && (*(char *)(iVar11 + 0x2af) != '\0')) {
    func_0x00081e18(0x609,param_3,
                    (uint)*(ushort *)(iVar11 + 0x2c) - (uint)*(ushort *)(iVar11 + 0x2e));
    func_0x00081e18(0x60a,param_3,*(undefined2 *)(iVar11 + 0x2c));
  }
  return 0;
}



/* FUNCTION entry_00108bc8 @ 00108bc8 */

undefined4 entry_00108bc8(undefined4 param_1,ushort *param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(&DAT_0016a258 + (param_3 >> 8) * 4);
  bVar1 = *(byte *)(*param_2 + 0x40610000);
  iVar2 = func_0x00082754(param_3);
  if ((iVar2 == 10) && (bVar1 >> 1 == 3)) {
    func_0x000841b0("tc:%x,%x,%x,%x\n",*(undefined1 *)(iVar3 + 0x222),*(undefined1 *)(iVar3 + 0x228)
                    ,*(undefined2 *)(iVar3 + 0x220),*(undefined1 *)(iVar3 + 0x226));
  }
  (*(code *)&SUB_000a8430)(param_1,param_2,param_3,param_4);
  return 0;
}



/* FUNCTION FUN_00108c58 @ 00108c58 */

void FUN_00108c58(undefined4 param_1,byte param_2)

{
  byte local_c [8];
  
  local_c[0] = param_2 & 1 | 0x30;
  func_0x000a96f4(param_1,local_c);
  return;
}



/* FUNCTION FUN_00108c74 @ 00108c74 */

void FUN_00108c74(uint param_1)

{
  int iVar1;
  undefined2 local_12 [3];
  
  if (*(char *)(*(int *)(&DAT_0016a258 + (param_1 >> 8) * 4) + 0x3c) == '\x02') {
    func_0x00093d18(param_1 >> 8,local_12,0);
    iVar1 = func_0x00084270(local_12[0]);
    iVar1 = iVar1 * 2 + 300;
  }
  else {
    iVar1 = 300;
  }
  func_0x00081e18(0x605,param_1,iVar1);
  return;
}



/* FUNCTION FUN_00108cc0 @ 00108cc0 */

void FUN_00108cc0(uint param_1)

{
  FUN_00108c58(param_1 >> 8 & 0xff,
               *(undefined1 *)(*(int *)(&DAT_0016a258 + (param_1 >> 8) * 4) + 0x36));
  FUN_00108c74(param_1);
  func_0x00082694(param_1,0x32);
  return;
}



/* FUNCTION entry_00108cec @ 00108cec */

undefined4 entry_00108cec(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(&DAT_0016a258 + (param_3 >> 8) * 4);
  uVar1 = func_0x00082754(param_3);
  if (uVar1 < 0x1a) {
    if (0x14 < (uVar1 - 1 & 0xff)) goto LAB_00108d1a;
    if (uVar1 != 1) {
      return 2;
    }
  }
  else if (uVar1 != 0x66) {
    return 2;
  }
  if (*(char *)(iVar3 + 0x3c) == '\x02') {
    FUN_00108cc0(param_3);
    return 0;
  }
LAB_00108d1a:
  puVar2 = (undefined1 *)func_0x00081f98(0x1103,0,0x14,8);
  *puVar2 = 0xc;
  *(short *)(puVar2 + 2) = (short)(param_3 >> 8) + 0x80;
  *(undefined2 *)(puVar2 + 6) = 0;
  puVar2[4] = *(undefined1 *)(iVar3 + 0x3c);
  func_0x000d39c0();
  return 0;
}



/* FUNCTION entry_00108d5c @ 00108d5c */

undefined4 entry_00108d5c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(&DAT_0016a258 + (param_3 >> 8) * 4);
  uVar2 = func_0x00082754(param_3);
  sVar1 = (short)(param_3 >> 8);
  if (uVar2 == 1) {
    if (*(char *)(iVar5 + 0x36) == '\0') {
      func_0x000a96f4(param_3 >> 8);
      FUN_00108c74(param_3);
      func_0x00082694(param_3,6);
      uVar3 = 0;
    }
    else {
      puVar4 = (undefined1 *)func_0x00081f98(0x1103,0,0x1c,6);
      *puVar4 = 0;
      *(short *)(puVar4 + 2) = sVar1 + 0x80;
      uVar2 = func_0x000b3450(param_3 >> 8 & 0xff);
      *(short *)(puVar4 + 4) = (short)((uVar2 & 0xffff) >> 1);
      func_0x000d39c0(puVar4);
      uVar3 = 0;
    }
  }
  else if ((uVar2 < 2) || (uVar3 = 2, (uVar2 - 0x16 & 0xff) < 4)) {
    puVar4 = (undefined1 *)func_0x00081f98(0x1103,0,0x1c,6);
    *puVar4 = 2;
    *(short *)(puVar4 + 2) = sVar1 + 0x80;
    *(undefined2 *)(puVar4 + 4) = 0;
    func_0x000d39c0();
    uVar3 = 0;
  }
  return uVar3;
}



/* FUNCTION FUN_00108e00 @ 00108e00 */

int FUN_00108e00(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(&DAT_0016a258 + param_1 * 4);
  uVar1 = func_0x000992a8();
  iVar2 = 1;
  if (0xb < uVar1) {
    if ((uVar1 < 0x12) && (iVar2 = func_0x000a952c(iVar3 + 0x54,0), iVar2 != 0)) {
      iVar2 = 3;
    }
    else {
      iVar2 = func_0x000a952c(iVar3 + 0x54,1);
      iVar2 = (-(uint)(iVar2 == 0) & 0xfffffffc) + 5;
    }
  }
  return iVar2;
}



/* FUNCTION FUN_00108e48 @ 00108e48 */

uint FUN_00108e48(uint param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = (-(uint)((param_1 & 1) == 0) & 0xffff77f0) + 0xff1e;
    if ((param_1 & 6) == 4) {
      uVar1 = uVar1 & 0x3fff;
    }
    else if ((param_1 & 6) == 2) {
      uVar1 = uVar1 & 0x33ff;
    }
  }
  else if ((param_1 & 0x18) == 0) {
    uVar1 = 0x330e;
  }
  else if ((param_1 & 0x18) == 8) {
    param_1 = param_1 & 0x60;
    if (param_1 == 0x60) {
      uVar1 = 0x220c;
    }
    else if (param_1 == 0x40) {
      uVar1 = 0x320c;
    }
    else {
      uVar1 = (-(uint)(param_1 != 0x20) & 0xffffef00) + 0x330c;
    }
  }
  else if ((param_1 & 0x60) == 0x40) {
    uVar1 = 0x3008;
  }
  else {
    uVar1 = (-(uint)((param_1 & 0x60) != 0x20) & 0xffffcd00) + 0x3308;
  }
  return uVar1;
}



/* FUNCTION entry_00108f08 @ 00108f08 */

char entry_00108f08(int param_1,uint param_2)

{
  char cVar1;
  undefined2 uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = func_0x00082754(param_2);
  if (uVar4 == 1) {
    iVar5 = *(int *)(&DAT_0016a258 + (param_2 >> 8) * 4);
    uVar2 = FUN_00108e48(*(undefined1 *)(param_1 + 1),*(undefined1 *)(iVar5 + 0x3f));
    *(undefined2 *)(iVar5 + 0x2a) = uVar2;
    uVar4 = param_2 >> 8 & 0xff;
    FUN_00108e00(uVar4);
    uVar2 = func_0x000a966c();
    uVar2 = func_0x000a91cc(uVar2,*(undefined2 *)(iVar5 + 0x2a),1);
    sVar3 = func_0x000a91cc(uVar2,*(undefined2 *)(iVar5 + 0x20),1);
    cVar1 = '\0';
    if (*(short *)(iVar5 + 0x20) != sVar3) {
      func_0x000b3704(uVar4);
      cVar1 = '\0';
    }
  }
  else {
    cVar1 = '\0';
    if (1 < uVar4) {
      cVar1 = (3 < (uVar4 - 0x16 & 0xff)) * '\x02';
    }
  }
  return cVar1;
}



/* FUNCTION entry_00108f80 @ 00108f80 */

undefined4 entry_00108f80(byte *param_1,uint param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(&DAT_0016a258 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082754(param_2);
  if ((iVar1 != 0) && (3 < (iVar1 - 0x16U & 0xff))) {
    *(byte *)(iVar3 + 0x39) = *param_1 & 1;
    iVar4 = iVar3 + 0x54;
    func_0x000d8af0(iVar4,param_1 + 1,8);
    *(byte *)(iVar3 + 0x57) = *(byte *)(iVar3 + 0x57) & 0xfb;
    *(byte *)(iVar3 + 0x59) = *(byte *)(iVar3 + 0x59) & 0xbd;
    func_0x000a9a98(param_2 >> 8,*param_1 & 1);
    iVar1 = func_0x000a952c(iVar4,9);
    if (iVar1 != 0) {
      iVar1 = func_0x000a952c(iVar4,0x3a);
      *(char *)(iVar3 + 0x4f) = '\x01' - (iVar1 == 0);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = (undefined1)((DAT_00162116 & 7) >> 2);
      }
      *(undefined1 *)(iVar3 + 0x4f) = uVar2;
    }
    iVar1 = func_0x000907fc();
    if (iVar1 != 0) {
      *(undefined1 *)(iVar3 + 0x4f) = 1;
    }
    *(byte *)(iVar3 + 0x178) = *(byte *)(iVar3 + 0x178) | 1;
  }
  return 0;
}



/* FUNCTION entry_00109040 @ 00109040 */

undefined4 entry_00109040(byte *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(&DAT_0016a258 + (param_2 >> 8) * 4);
  iVar6 = iVar5 + 0x54;
  func_0x000d8af0(iVar6,param_1 + 1,8);
  *(byte *)(iVar5 + 0x57) = *(byte *)(iVar5 + 0x57) & 0xfb;
  *(byte *)(iVar5 + 0x59) = *(byte *)(iVar5 + 0x59) & 0xbd;
  uVar1 = func_0x00082754(param_2);
  if (uVar1 == 0x14) {
    func_0x00081f08(0x605,param_2);
    *(byte *)(iVar5 + 0x3a) = *param_1 & 1;
    iVar3 = func_0x000a952c(iVar6,9);
    if (iVar3 != 0) {
      iVar3 = func_0x000a952c(iVar6,0x3a);
      *(char *)(iVar5 + 0x4f) = '\x01' - (iVar3 == 0);
      uVar4 = 0;
      if (iVar3 != 0) {
        uVar4 = (undefined1)((DAT_00162116 & 7) >> 2);
      }
      *(undefined1 *)(iVar5 + 0x4f) = uVar4;
    }
    *(byte *)(iVar5 + 0x178) = *(byte *)(iVar5 + 0x178) | 1;
    iVar5 = func_0x000a952c(iVar6,0x3f);
    if (iVar5 == 0) {
      func_0x00082694(param_2,1);
    }
    else {
      func_0x0009bce4(param_2,param_2 >> 8,1);
    }
  }
  else {
    if (uVar1 < 0x15) {
      if (uVar1 == 0) {
        return 0;
      }
    }
    else if ((uVar1 - 0x16 & 0xff) < 4) {
      return 0;
    }
    uVar2 = func_0x00082754(param_2);
    func_0x00087cf8(uVar2,0,0,0);
  }
  return 0;
}



/* FUNCTION entry_0010912c @ 0010912c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0010912c(byte *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_2 >> 8;
  iVar5 = *(int *)(&DAT_0016a258 + uVar4 * 4);
  uVar2 = func_0x00082754(param_2);
  if (uVar2 < 0x1a) {
    if ((uVar2 - 1 & 0xff) < 0x15) {
      uVar3 = 2;
      if (uVar2 == 1) {
        if ((*(char *)(iVar5 + 0x3c) == '\0') &&
           ((int)((uint)*(ushort *)(iVar5 + 0x22) << 0x1d) < 0)) {
          (*_DAT_001619bc)(param_2,param_1[1],*(undefined2 *)(param_1 + 2),
                           *(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6),
                           *(undefined2 *)(param_1 + 8));
          uVar3 = 0;
        }
        else {
          func_0x000a979a(uVar4,0x17,0x24,*param_1 & 1);
          uVar3 = 0;
        }
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else if (uVar2 == 0x2e) {
    bVar1 = *param_1;
    *(byte *)(iVar5 + 0x39) = bVar1 & 1;
    if ((byte)(bVar1 & 1) ==
        (byte)(*(byte *)(uVar4 * 0x3c + 0x16a0c1) ^ 1 ^ *(byte *)(iVar5 + 0x36))) {
      (*_DAT_001619bc)(param_2,param_1[1],*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4),
                       *(undefined2 *)(param_1 + 6),*(undefined2 *)(param_1 + 8));
      uVar3 = 0;
    }
    else {
      func_0x000a979a(uVar4,0x17,0x23,*param_1 & 1);
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}



/* FUNCTION entry_00109204 @ 00109204 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00109204(byte *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_2 >> 8;
  iVar3 = *(int *)(&DAT_0016a258 + uVar4 * 4);
  iVar2 = func_0x00082754(param_2);
  if ((iVar2 != 0) && (3 < (iVar2 - 0x16U & 0xff))) {
    *(byte *)(iVar3 + 0x39) = *param_1 & 1;
    if ((*(char *)(iVar3 + 0x4f) == '\0') && (iVar2 = func_0x000907fc(), iVar2 != 0)) {
      *(undefined1 *)(iVar3 + 0x4f) = 1;
    }
    func_0x000841b0("EPC:%x,%x\n",*(undefined1 *)(iVar3 + 0x4f),param_1[2]);
    if (*(char *)(iVar3 + 0x4f) == '\0') {
      func_0x000a97b8(uVar4,0x1f,0x1a,*(undefined1 *)(iVar3 + 0x39));
    }
    else {
      bVar1 = param_1[2];
      if (bVar1 == 1) {
        iVar2 = FUN_00100118(uVar4 & 0xff);
        if (iVar2 != 0) {
          func_0x000841b0("EPCmax\n");
        }
      }
      else if (bVar1 == 2) {
        (*_DAT_00169264)(uVar4 & 0xff);
        func_0x000841b0("EPCddmax\n");
      }
      else if (bVar1 == 0) {
        iVar2 = FUN_001000bc(param_2 >> 8 & 0xff);
        if (iVar2 != 0) {
          func_0x000841b0("EPCmin\n");
        }
      }
      func_0x000a96f4(uVar4);
    }
  }
  return 0;
}



/* FUNCTION entry_001092ec @ 001092ec */

char entry_001092ec(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(&DAT_0016a258 + (param_3 >> 8) * 4);
  uVar2 = func_0x00082754(param_3);
  if (uVar2 == 1) {
    cVar1 = '\0';
    if ((*(char *)(iVar3 + 0x36) == '\0') && (*(char *)(iVar3 + 0x244) != '\0')) {
      func_0x0009986c(param_3,0);
      cVar1 = '\0';
    }
  }
  else {
    cVar1 = '\0';
    if (1 < uVar2) {
      cVar1 = (3 < (uVar2 - 0x16 & 0xff)) * '\x02';
    }
  }
  return cVar1;
}



/* FUNCTION entry_00109340 @ 00109340 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00109340(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  
  if ((&DAT_00169e98)[(uint)*param_2 * 9] != '\x01') {
    return 0;
  }
  bVar1 = param_2[1];
  if (bVar1 == 0) {
    if (_DAT_00169e5c == 0) goto LAB_0010940e;
    iVar4 = 0x169e92;
    do {
      if ((2 < *(byte *)(iVar4 + 6)) &&
         (iVar2 = func_0x000d8aa8(iVar4,(uint)*param_2 * 9 + 0x169e92,6), iVar2 == 0)) {
        puVar3 = (undefined1 *)func_0x00081f98(0x1103,0,3,0xc);
        *puVar3 = 0xb;
        func_0x000d8af0(puVar3 + 4,(uint)*param_2 * 9 + 0x169e92,6);
        *(undefined2 *)(puVar3 + 2) = 0xffff;
        puVar3[10] = 1;
        puVar3[0xb] = 0;
        func_0x000d39c0(puVar3);
        func_0x00090388(*(undefined1 *)((uint)*param_2 * 9 + 0x169e9a));
        (&DAT_00169e98)[(uint)*param_2 * 9] = 0;
        func_0x00082048(_DAT_00169e5c + -0xc);
        _DAT_00169e5c = 0;
        return 0;
      }
      iVar4 = iVar4 + 9;
    } while (iVar4 != 0x169ed1);
    bVar1 = param_2[1];
  }
  if (bVar1 == 0x16) {
    return 0;
  }
LAB_0010940e:
  (*(code *)&SUB_000933a8)(param_1,param_2,param_3,param_4);
  return 0;
}



/* FUNCTION entry_0010942c @ 0010942c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0010942c(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined2 local_20;
  undefined2 local_1e;
  undefined1 local_1c;
  undefined1 local_1b;
  
  if ((&DAT_00169e98)[(uint)*param_2 * 9] != '\x02') {
    return 0;
  }
  iVar3 = 0x169e92;
  while ((*(byte *)(iVar3 + 6) < 3 || (iVar1 = func_0x000d8aa8(iVar3,param_2 + 1,6), iVar1 != 0))) {
    iVar3 = iVar3 + 9;
    if (iVar3 == 0x169ed1) {
      (*(code *)&SUB_00093298)(param_1,param_2,param_3,param_4);
      return 0;
    }
  }
  (&DAT_00169e98)[(uint)*param_2 * 9] = 0;
  if (-1 < (int)((uint)DAT_00169e68 << 0x1e)) {
    return 0;
  }
  pcVar2 = &DAT_00169e98;
  uVar4 = 0;
  while (*pcVar2 != '\0') {
    uVar4 = uVar4 + 1 & 0xff;
    pcVar2 = pcVar2 + 9;
    if (uVar4 == 7) {
      return 0;
    }
  }
  if (6 < uVar4) {
    return 0;
  }
  local_20 = _DAT_00169e74;
  local_1e = _DAT_00169e76;
  local_1c = DAT_00169e79;
  local_1b = (undefined1)uVar4;
  iVar3 = (*_DAT_001619f8)(&local_20);
  if (iVar3 == 0) {
    (&DAT_00169e98)[uVar4 * 9] = 2;
    return 0;
  }
  return 0;
}



/* FUNCTION FUN_00109514 @ 00109514 */

void FUN_00109514(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  
  iVar2 = (&DAT_0010c368)[param_1];
  puVar3 = (ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe);
  if ((short)*puVar3 < 0) {
    *puVar3 = *puVar3 & 0x7fff;
    DAT_0016a4be = DAT_0016a4be + 1 & 3;
  }
  iVar4 = (uint)(byte)(*(char *)(iVar2 + 0x9e) * '\x02' + *(char *)(iVar2 + 0xae)) * 10;
  if (*(short *)(iVar4 + 0x406169ce) == 0) {
    uVar1 = (ushort)*(byte *)(iVar2 + 0x9c);
    if (uVar1 == 0) {
      uVar1 = (ushort)*(byte *)(iVar2 + 0x9d);
    }
    *(ushort *)(iVar4 + 0x406169ca) = *(ushort *)(iVar4 + 0x406169ca) & 0xff87 | uVar1 << 3;
    *(ushort *)(iVar4 + 0x406169cc) = *(short *)(iVar2 + 0x96) << 3 | 6;
    *(short *)(iVar4 + 0x406169ce) = *(short *)(iVar2 + 0x94);
  }
  *(ushort *)(iVar4 + 0x406169c8) = *(ushort *)(iVar4 + 0x406169c8) & 0x7fff;
  *(bool *)(iVar2 + 0xae) = *(char *)(iVar2 + 0xae) == '\0';
  return;
}



/* FUNCTION FUN_001095d8 @ 001095d8 */

/* WARNING: Removing unreachable block (ram,0x001095fa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001095d8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0010c308;
  if (DAT_0010c308 != 0) {
    iVar2 = (&DAT_0010c368)[*(byte *)(DAT_0010c308 + 3)];
    if (*(char *)(iVar2 + 0xa0) == '\x02') {
      if (*(short *)(iVar2 + 0x94) != 0) {
        if (*(char *)(DAT_0010c308 + 1) == '\0') {
          func_0x0008c1e4();
        }
        else if (*(char *)(DAT_0010c308 + 1) == '\x01') {
          func_0x0008c150();
        }
        *(undefined2 *)(iVar2 + 0x94) = 0;
      }
      func_0x00090388((*(ushort *)(&DAT_406164fe + (uint)*(byte *)(iVar1 + 3) * 0x62) & 0x7ff) >> 8)
      ;
      func_0x00082294((&DAT_0010c368)[*(byte *)(iVar1 + 3)]);
      (&DAT_0010c368)[*(byte *)(iVar1 + 3)] = 0;
      func_0x000d6d08(&DAT_0010c3d8);
      func_0x000841b0("tst_end\n");
      func_0x00082294(*(undefined4 *)(DAT_0010c308 + 0xc));
      iVar1 = DAT_0010c308;
      *(undefined4 *)(DAT_0010c308 + 0xc) = 0;
      if (*(int *)(iVar1 + 8) != 0) {
        func_0x00082294();
        *(undefined4 *)(DAT_0010c308 + 8) = 0;
      }
      func_0x00082294(DAT_0010c308);
      DAT_0010c308 = 0;
    }
    else {
      *(undefined1 *)(iVar2 + 0xa0) = 2;
    }
    param_1 = 0;
  }
  return param_1;
}



/* FUNCTION FUN_001096b4 @ 001096b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_001096b4(undefined4 param_1)

{
  char *pcVar1;
  undefined1 uVar2;
  
  pcVar1 = DAT_0010c308;
  if (DAT_0010c308[2] == '\0') {
    if (*DAT_0010c308 == '\x03') {
      uVar2 = 0xc;
    }
    else {
      if (DAT_0010c308[1] == '\0') {
        func_0x000d8af0(*(undefined4 *)(DAT_0010c308 + 0xc),param_1,0xe);
      }
      else if (DAT_0010c308[1] == '\x01') {
        func_0x000d8af0(*(undefined4 *)(DAT_0010c308 + 0xc),param_1,0xe);
      }
      else {
        (*_DAT_00161990)(0,0,0);
      }
      pcVar1[2] = '\x01';
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xc;
  }
  return uVar2;
}



/* FUNCTION FUN_0010970c @ 0010970c */

/* WARNING: Removing unreachable block (ram,0x001099d4) */
/* WARNING: Removing unreachable block (ram,0x00109a0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010970c(uint param_1,undefined1 *param_2,int param_3,int param_4)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort uVar9;
  ushort *puVar10;
  int iVar11;
  char cVar12;
  byte bVar13;
  undefined4 local_38;
  undefined2 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_30 = 0;
  local_2c = 0;
  local_38 = 0;
  local_34 = 0;
  if ((&DAT_0010c368)[param_1] == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  iVar11 = (&DAT_0010c368)[param_1];
  func_0x000841b0("ld_bb_tst_update:%x\n",param_3);
  if (param_3 == 0) {
    cVar12 = param_2[2];
    uVar7 = (uint)(byte)param_2[3];
    uVar6 = (ushort)(byte)param_2[4];
    uVar4 = (ushort)(byte)param_2[5];
    if (uVar6 == 0) {
      *(undefined1 *)(iVar11 + 0x9d) = 0;
      *(undefined1 *)(iVar11 + 0x9c) = *param_2;
    }
    else {
      *(undefined1 *)(iVar11 + 0x9d) = *param_2;
      func_0x000841b0("edr_pkt=%x");
      *(undefined1 *)(iVar11 + 0x9c) = 0;
    }
    *(undefined2 *)(iVar11 + 0x96) = *(undefined2 *)(param_2 + 6);
    switch(param_2[1]) {
    case 0:
      _DAT_406004d0 = _DAT_406004d0 & 0xffffcfff | 0x1000;
      break;
    case 1:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0xf0);
      _DAT_406004d0 = _DAT_406004d0 & 0xffffefff;
      break;
    case 2:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0xaa);
      _DAT_406004d0 = _DAT_406004d0 & 0xffffefff;
      break;
    case 3:
      _DAT_406004d0 = _DAT_406004d0 & 0xffffcfff | 0x3000;
      break;
    case 4:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0xff);
      _DAT_406004d0 = _DAT_406004d0 & 0xffffefff;
      break;
    case 5:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0);
      _DAT_406004d0 = _DAT_406004d0 & 0xffffefff;
      break;
    case 6:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0xf);
      _DAT_406004d0 = _DAT_406004d0 & 0xffffefff;
      break;
    case 7:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0x55);
      _DAT_406004d0 = _DAT_406004d0 & 0xffffefff;
      break;
    default:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0);
      _DAT_406004d0 = _DAT_406004d0 & 0xffffefff;
    }
    bVar13 = *(char *)(iVar11 + 0x9e) * '\x02' + *(char *)(iVar11 + 0xae);
    cVar1 = '\x02';
    do {
      iVar3 = (uint)bVar13 * 10;
      puVar8 = (ushort *)(iVar3 + 0x406169ca);
      *puVar8 = *puVar8 & 0xff87 | 8;
      *puVar8 = *(ushort *)(&DAT_406164fe + param_1 * 0x62) >> 8 & 7 | *puVar8 & 0xfff8;
      *(ushort *)(iVar3 + 0x406169cc) = *(ushort *)(iVar3 + 0x406169cc) & 0xe007;
      *(undefined2 *)(iVar3 + 0x406169ce) = 0;
      puVar8 = (ushort *)(iVar3 + 0x406169c8);
      *puVar8 = ((ushort)*(byte *)(iVar11 + 0x9e) * 2 + (bVar13 ^ 1)) * 10 + 0x69c8 | 0x8000;
      *puVar8 = *puVar8 & 0x7fff;
      bVar13 = bVar13 == 0;
      cVar1 = cVar1 + -1;
    } while (cVar1 != '\0');
    func_0x000d8af0(&local_38,param_2 + 8,6);
    uVar2 = 0;
    uVar9 = 2;
  }
  else if (param_3 == 1) {
    uVar7 = (uint)(byte)param_2[2];
    uVar6 = (ushort)(byte)param_2[3];
    uVar4 = (ushort)(byte)param_2[6];
    func_0x000d8af0(&local_38,param_2 + 7,6);
    uVar5 = 0;
    do {
      iVar3 = (uVar5 + DAT_0016a4be & 3) * 0xe;
      if (*(short *)(&DAT_4061699a + iVar3) == 0) {
        *(short *)(&DAT_4061699a + iVar3) = *(short *)(iVar11 + 0x94);
      }
      *(ushort *)(&DAT_40616990 + iVar3) = *(ushort *)(&DAT_40616990 + iVar3) & 0x7fff;
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 != 4);
    cVar12 = '\0';
    uVar2 = 0x1fff;
    uVar9 = 3;
  }
  else {
    (*_DAT_00161990)(0,0,0);
    uVar6 = 0;
    uVar7 = 0;
    cVar12 = '\0';
    uVar4 = 0;
    uVar2 = 0;
    uVar9 = 0;
  }
  if (param_4 != 0) {
    iVar3 = param_1 * 0x62;
    *(ushort *)(&DAT_406164f8 + iVar3) = *(ushort *)(&DAT_406164f8 + iVar3) & 0xffe0 | uVar9;
    puVar8 = (ushort *)(&DAT_406164fe + iVar3);
    *puVar8 = *puVar8 & 0xf8ff | 0x100;
    *puVar8 = *puVar8 & 0x7fff;
    *puVar8 = *puVar8 & 0xbfff;
    *(ushort *)(iVar3 + 0x4061650c) =
         (ushort)DAT_00169281 | *(ushort *)(iVar3 + 0x4061650c) & 0xff00;
    puVar10 = (ushort *)(iVar3 + 0x4061650e);
    *puVar10 = 0;
    *(ushort *)(iVar3 + 0x40616556) = *(ushort *)(iVar3 + 0x40616556) & 0x7fff;
    *(undefined2 *)(iVar3 + 0x40616510) = uVar2;
    *(undefined2 *)(iVar3 + 0x406164fa) = 0;
    *(undefined2 *)(iVar3 + 0x406164fc) = 0;
    puVar8 = (ushort *)(iVar3 + 0x4061651e);
    *puVar8 = 0x101;
    *puVar10 = *puVar10 & 0xffbf | 0x40;
    *puVar8 = *puVar8 & 0xff00 | 1;
    *(ushort *)(iVar3 + 0x40616512) = (ushort)*(byte *)(iVar11 + 0x9e) * 0x14 + 0x69c8;
    *(ushort *)(iVar3 + 0x4061650a) = *(ushort *)(iVar3 + 0x4061650a) & 0x3f | 0xff40;
  }
  func_0x000ba7a4(&local_38,&local_30);
  iVar11 = param_1 * 0x62;
  *(undefined2 *)(iVar11 + 0x40616500) = (undefined2)local_38;
  *(undefined2 *)(iVar11 + 0x40616502) = local_38._2_2_;
  *(undefined2 *)(iVar11 + 0x40616504) = local_34;
  *(undefined2 *)(iVar11 + 0x40616506) = (undefined2)local_30;
  *(undefined2 *)(iVar11 + 0x40616508) = local_30._2_2_;
  uVar5 = 0;
  if (param_1 < 7) {
    uVar5 = param_1 + 1 & 0xff;
  }
  *(ushort *)(iVar11 + 0x4061650a) = (byte)local_2c & 3 | (ushort)(uVar5 << 2) | 0xff40;
  _DAT_40600400 = _DAT_40600400 & 0xffffefff | 0x1000;
  puVar8 = (ushort *)(&DAT_406164fe + iVar11);
  *puVar8 = *puVar8 & 0xefff | uVar4 << 0xc;
  if (cVar12 == '\0') {
    puVar10 = (ushort *)(iVar11 + 0x4061650c);
    *puVar10 = *puVar10 & 0x7fff;
    if ((int)(uVar7 << 0x1f) < 0) {
      *puVar10 = ((short)(uVar7 >> 1) + 0x28) * 0x100 | *puVar10 & 0x80ff;
    }
    else {
      *puVar10 = (ushort)((uVar7 >> 1) << 8) | *puVar10 & 0x80ff;
    }
    func_0x000841b0("freq%x\r\n",(uVar7 >> 1) + 0x28);
  }
  else {
    *(ushort *)(iVar11 + 0x4061650c) = *(ushort *)(iVar11 + 0x4061650c) & 0x7fff | 0x8000;
  }
  *puVar8 = *puVar8 & 0xf7ff | uVar6 << 0xb;
  _DAT_40600428 = _DAT_40600428 & 0xffff7fff | 0x8000;
  *(undefined2 *)(iVar11 + 0x40616556) = 0;
  *(ushort *)(iVar11 + 0x4061650e) = *(ushort *)(iVar11 + 0x4061650e) & 0xfff7;
  *puVar8 = (ushort)param_1 | (*puVar8 >> 0xe & 1) << 0xe | (*puVar8 >> 0xb & 1) << 0xb |
            *puVar8 & 0x700 | uVar4 << 0xc;
  return;
}



/* FUNCTION FUN_00109d30 @ 00109d30 */

void FUN_00109d30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = DAT_0010c308;
  if (*(char *)(DAT_0010c308 + 2) != '\0') {
    FUN_0010970c(param_1,*(undefined4 *)(DAT_0010c308 + 0xc),param_2,0);
    *(undefined1 *)(iVar1 + 2) = 0;
  }
  return;
}



/* FUNCTION FUN_00109d54 @ 00109d54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109d54(uint param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  ushort *puVar4;
  int iVar5;
  short *psVar6;
  
  iVar5 = (&DAT_0010c368)[param_1];
  if (iVar5 == 0) {
    (*_DAT_00161994)(param_1,0,0,0);
  }
  else {
    if (*(char *)(iVar5 + 0xa9) == '\0') {
      (*_DAT_00161990)(0,0,0);
    }
    cVar3 = *(char *)(iVar5 + 0xa9) + -1;
    *(char *)(iVar5 + 0xa9) = cVar3;
    if ((*(byte *)(iVar5 + 0xa0) - 2 < 2) && (cVar3 == '\0')) {
      func_0x000d65c8(iVar5,1);
      *(undefined1 *)(iVar5 + 0xa0) = 2;
      FUN_001095d8();
      if (*(short *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) < 0) {
        puVar4 = (ushort *)((uint)DAT_0016a4be * 0xe + 0x40616992);
        if (*puVar4 >> 0xb != param_1) {
          (*_DAT_00161994)(param_1,*puVar4 >> 0xb,0,0);
        }
        *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) =
             *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) & 0x7fff;
        uVar2 = DAT_0016a4be + 1 & 3;
        DAT_0016a4be = (byte)uVar2;
        if (uVar2 * 0xe + 0x6990 != (_DAT_4060042c & 0x7fff)) {
          (*_DAT_00161990)(0,0,0);
        }
        psVar6 = (short *)&DAT_40616990;
        iVar5 = 0;
        do {
          if (*psVar6 < 0) {
            (*_DAT_00161994)(DAT_0016a4be,iVar5,0,0);
          }
          iVar5 = iVar5 + 1;
          psVar6 = psVar6 + 7;
        } while (iVar5 != 4);
      }
    }
    else {
      iVar1 = func_0x000ab570();
      FUN_00109514(param_1,iVar1);
      if (*(char *)(iVar5 + 0xa9) == '\0') {
        func_0x000d65c8(iVar5,1);
        *(int *)(iVar5 + 4) = iVar1 + 2;
        FUN_00109d30(param_1,0);
        FUN_0010017c(iVar5);
      }
      else {
        (*_DAT_00161990)(0,0,0);
      }
    }
  }
  return;
}



/* FUNCTION FUN_00109ec4 @ 00109ec4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109ec4(undefined4 param_1,byte param_2,int param_3)

{
  if (6 < param_2) {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  if (param_3 == 0) {
    FUN_00109d54(param_2,param_1);
  }
  else {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  return;
}



/* FUNCTION FUN_00109f0c @ 00109f0c */

void FUN_00109f0c(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  iVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    iVar3 = isIRQinterruptsEnabled();
  }
  if (iVar3 << 0x1f < 0) {
    func_0x000d8af0(&local_3c,*(int *)(DAT_0010c308 + 0xc) + 0x10,0x24);
  }
  else {
    disableIRQinterrupts();
    func_0x000d8af0(&local_3c,*(int *)(DAT_0010c308 + 0xc) + 0x10,0x24);
    enableIRQinterrupts();
  }
  uVar4 = 0;
  if (local_3c != 0) {
    uVar4 = func_0x000d8254((local_3c - local_38) * 100,local_3c);
  }
  uVar2 = 0;
  if (local_24 != 0) {
    uVar2 = func_0x000d8254(local_20 * 10000,local_24);
  }
  if ((local_2c == 0 && local_28 == 0) && local_1c == 0) {
    func_0x000841b0("po:%4d, so:%4d, he:%4d, ce:%4d, bc:%7d, be:%7d, per:%d.%d, ber:%d.%d\r\n",
                    local_38,local_3c,local_34,local_30,local_24,local_20,uVar4,0,uVar2,0);
  }
  else {
    func_0x000841b0("po:%4d, so:%4d, he:%4d, ce:%4d, oe:%4d, cole:%4d, pn:%4d bc:%7d, be:%7d, per:%d.%d, ber:%d.%d\r\n"
                    ,local_38,local_3c,local_34,local_30,local_2c,local_28,local_1c,local_24,
                    local_20,uVar4,0,uVar2,0);
  }
  return;
}



/* FUNCTION FUN_00109fe8 @ 00109fe8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109fe8(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_0010c308 != 0) {
    (*_DAT_00161990)(0,0,0);
  }
  DAT_0010c308 = func_0x0008214c(0x10,0);
  if (DAT_0010c308 == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  func_0x000800f0(DAT_0010c308,0,0x10);
  iVar1 = DAT_0010c308;
  if (param_1 == 0) {
    uVar2 = func_0x0008214c(0xe,0);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    if (*(int *)(DAT_0010c308 + 0xc) == 0) {
      (*_DAT_00161990)(0,0,0);
    }
    func_0x000800f0(*(undefined4 *)(DAT_0010c308 + 0xc),0,0xe);
    iVar1 = DAT_0010c308;
    *(undefined1 *)(DAT_0010c308 + 1) = 0;
    *(undefined1 *)(iVar1 + 3) = param_3;
  }
  else if (param_1 == 1) {
    uVar2 = func_0x0008214c(0x38,0);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    if (*(int *)(DAT_0010c308 + 0xc) == 0) {
      (*_DAT_00161990)(0,0,0);
    }
    func_0x000800f0(*(undefined4 *)(DAT_0010c308 + 0xc),0,0x38);
    iVar1 = DAT_0010c308;
    uVar2 = func_0x0008214c(0x28,0);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    if (*(int *)(DAT_0010c308 + 8) == 0) {
      (*_DAT_00161990)(0,0,0);
    }
    func_0x000800f0(*(undefined4 *)(DAT_0010c308 + 8),0,0x28);
    func_0x000d8af0(*(undefined4 *)(DAT_0010c308 + 0xc),param_2,0xe);
    iVar1 = DAT_0010c308;
    *(undefined1 *)(DAT_0010c308 + 1) = 1;
    *(undefined4 *)(iVar1 + 4) = 0x1900;
    *(undefined1 *)(iVar1 + 3) = param_3;
    DAT_0010c3e0 = &LAB_001002dc_1;
    DAT_0010c3dc = param_4 + *(int *)(iVar1 + 4) & 0xfffffff;
    func_0x000d6c68();
  }
  else {
    (*_DAT_00161990)(0,0,0);
  }
  return;
}



/* FUNCTION FUN_0010a134 @ 0010a134 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010a134(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_0010c308 == 0) {
    func_0x000841b0("ld_bb_burst_tx_start\n");
    if (DAT_0010c368 == 0) {
      DAT_0010c368 = func_0x0008214c(0xf8,0);
      if (DAT_0010c368 == 0) {
        (*_DAT_00161990)(0,0,0);
        uVar3 = 0x12;
      }
      else {
        iVar4 = func_0x000ab570();
        sVar2 = func_0x0009034c();
        iVar1 = DAT_0010c368;
        _DAT_406164fe = _DAT_406164fe & 0xf8ff | sVar2 << 8;
        func_0x000800f0(DAT_0010c368,0,0xf8);
        *(undefined4 *)(iVar1 + 0x24) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0x10017d;
        *(undefined **)(iVar1 + 0x20) = &DAT_001000b9;
        *(undefined1 *)(iVar1 + 0x18) = 3;
        *(undefined1 *)(iVar1 + 0x16) = DAT_000d8e94;
        *(undefined4 *)(iVar1 + 0x10) = 0x46a;
        *(undefined1 *)(iVar1 + 0x17) = 5;
        *(undefined1 *)(iVar1 + 0x9e) = 0;
        *(undefined1 *)(iVar1 + 0x9f) = 0;
        *(undefined1 *)(iVar1 + 0xa1) = 0;
        *(undefined2 *)(iVar1 + 0xa4) = 0x28;
        *(undefined2 *)(iVar1 + 0x88) = 0;
        iVar5 = func_0x0008c184();
        if (iVar5 == 0) {
          (*_DAT_00161990)(0,0,0);
        }
        *(short *)(iVar1 + 0x94) = (short)iVar5;
        FUN_0010970c(0,param_1,0,1);
        _DAT_406164f8 = _DAT_406164f8 & 0x1f;
        *(int *)(iVar1 + 4) = iVar4;
        *(undefined2 *)(iVar1 + 0x82) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined1 *)(iVar1 + 0xa6) = 0;
        *(undefined2 *)(iVar1 + 0x86) = 32000;
        *(int *)(iVar1 + 0x70) = iVar4;
        *(undefined2 *)(iVar1 + 0x14) = 0x8000;
        *(uint *)(iVar1 + 0xc) = iVar4 + 64000U & 0xfffffff;
        iVar5 = func_0x000d6280(iVar1);
        if (iVar5 == 0) {
          *(undefined1 *)(iVar1 + 0xa0) = 0;
          func_0x000ab070(0,0,1);
          FUN_00109fe8(0,param_1,0,iVar4);
          uVar3 = 0;
        }
        else {
          (*_DAT_00161990)(0,0,0);
          uVar3 = 0x12;
        }
      }
    }
    else {
      (*_DAT_00161990)(0,0,0);
      uVar3 = 0x12;
    }
  }
  else {
    uVar3 = FUN_001096b4();
  }
  return uVar3;
}



/* FUNCTION FUN_0010a2a4 @ 0010a2a4 */

bool FUN_0010a2a4(char *param_1,uint param_2)

{
  char *pcVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    if (*param_1 == -1) {
      if (param_1[1] == -0x3f) {
        if (param_1[2] == -5) {
          param_2 = (param_1[3] == -0x18) + 3;
        }
        else {
          param_2 = 2;
        }
      }
      else {
        param_2 = 1;
      }
    }
  }
  else if (param_2 == 3) {
    if (*param_1 == -1) {
      if (param_1[1] == -0x3f) {
        if (param_1[2] == -5) {
          if (param_1[3] == -0x18) {
            param_2 = 4;
          }
        }
        else {
          param_2 = 2;
        }
      }
      else {
        param_2 = 1;
      }
    }
    else {
      param_2 = 0;
    }
  }
  else {
    pcVar1 = &DAT_0010bd54 + param_2;
    uVar2 = 0;
    do {
      param_2 = uVar2 & 0xff;
      if (param_1[uVar2] != *pcVar1) break;
      param_2 = param_2 + 1 & 0xff;
      uVar2 = uVar2 + 1;
    } while (uVar2 != 4);
  }
  return param_2 == 4;
}



/* FUNCTION FUN_0010a324 @ 0010a324 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a324(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_0010c308 == 0) {
    (*_DAT_00161990)(0,0,0,_DAT_00161990,param_4);
  }
  else {
    iVar2 = *(int *)(DAT_0010c308 + 0xc);
    uVar3 = (uint)*(byte *)(iVar2 + 1);
    if (uVar3 == 0) {
      if (*(ushort *)(iVar2 + 4) != 0) {
        uVar3 = 0;
        do {
          *(uint *)(iVar2 + 0x2c) =
               (uint)(byte)(&DAT_0010bbfc)[(&DAT_0010b7fc)[uVar3] ^ *(byte *)(param_1 + uVar3)] +
               *(int *)(iVar2 + 0x2c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar2 + 4));
      }
    }
    else if (uVar3 == 3) {
      if (*(ushort *)(iVar2 + 4) != 0) {
        uVar3 = 0;
        do {
          *(uint *)(iVar2 + 0x2c) =
               (uint)(byte)(&DAT_0010bbfc)[(&DAT_0010b3fc)[uVar3] ^ *(byte *)(param_1 + uVar3)] +
               *(int *)(iVar2 + 0x2c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar2 + 4));
      }
    }
    else {
      bVar1 = (&DAT_0010bd54)[uVar3];
      if (*(ushort *)(iVar2 + 4) != 0) {
        uVar3 = 0;
        do {
          *(uint *)(iVar2 + 0x2c) =
               (uint)(byte)(&DAT_0010bbfc)[*(byte *)(param_1 + uVar3) ^ bVar1] +
               *(int *)(iVar2 + 0x2c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar2 + 4));
      }
    }
  }
  return;
}



/* FUNCTION FUN_0010a3cc @ 0010a3cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a3cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = *(int *)(DAT_0010c308 + 0xc);
  uVar7 = param_3 - 1U & 0xff;
  if (param_3 != 0) {
    do {
      iVar4 = func_0x000ab034(param_1);
      if (iVar4 == 0) {
        return;
      }
      iVar4 = (uint)DAT_0016a4be * 0xe;
      uVar1 = *(ushort *)(iVar4 + 0x40616992);
      uVar2 = *(ushort *)(iVar4 + 0x40616994);
      uVar3 = *(ushort *)(iVar4 + 0x40616996);
      if ((int)((uint)uVar1 << 0x1f) < 0) {
        bVar5 = *(char *)(iVar8 + 0x35) + 1;
        if (bVar5 < 0x65) {
          *(byte *)(iVar8 + 0x35) = bVar5;
        }
        else {
          *(undefined1 *)(iVar8 + 0x35) = 100;
        }
        *(undefined1 *)(iVar8 + 0x34) = 0;
      }
      else {
        *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + 1;
        if ((int)((uint)uVar1 << 0x1e) < 0) {
          *(int *)(iVar8 + 0x18) = *(int *)(iVar8 + 0x18) + 1;
        }
        else if ((uVar1 & 4) == 0) {
          *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + 1;
          uVar6 = (uVar3 & 0x1fff) >> 3;
          if ((uVar1 & 0xb8) == 0) {
            if ((uVar1 & 4) != 0) goto LAB_0010a40a;
          }
          else {
            *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
          }
LAB_0010a470:
          if (*(ushort *)(iVar8 + 4) == uVar6) {
            *(uint *)(iVar8 + 0x28) = (uint)*(ushort *)(iVar8 + 4) * 8 + *(int *)(iVar8 + 0x28);
          }
          else {
            *(int *)(iVar8 + 0x24) = *(int *)(iVar8 + 0x24) + 1;
          }
          uVar1 = *(ushort *)(&DAT_4061699a + (uint)DAT_0016a4be * 0xe);
          if (uVar1 == 0) {
            (*_DAT_00161990)(0,0,0);
          }
          if ((uVar6 != 0) &&
             (iVar4 = FUN_0010a2a4(uVar1 + 0x40610000,*(undefined1 *)(iVar8 + 1)), iVar4 == 0)) {
            *(int *)(iVar8 + 0x30) = *(int *)(iVar8 + 0x30) + 1;
          }
        }
        else {
          *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 1;
          uVar6 = (uVar3 & 0x1fff) >> 3;
          if ((uVar1 & 0xb8) == 0) {
LAB_0010a40a:
            *(uint *)(iVar8 + 0x28) = (uint)*(ushort *)(iVar8 + 4) * 8 + *(int *)(iVar8 + 0x28);
            uVar1 = *(ushort *)(&DAT_4061699a + (uint)DAT_0016a4be * 0xe);
            if (uVar1 == 0) {
              (*_DAT_00161990)(0,0,0);
            }
            if (uVar6 != 0) {
              FUN_0010a324(uVar1 + 0x40610000,(uVar2 & 0x7f) >> 3);
            }
          }
          else {
            *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
            if ((uVar1 & 4) == 0) goto LAB_0010a470;
          }
        }
      }
      if (*(short *)(&DAT_4061699a + (uint)DAT_0016a4be * 0xe) == 0) {
        (*_DAT_00161990)(0,0,0);
      }
      *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) =
           *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) & 0x7fff;
      DAT_0016a4be = DAT_0016a4be + 1 & 3;
      uVar7 = uVar7 - 1 & 0xff;
    } while (uVar7 != 0xff);
  }
  return;
}



/* FUNCTION FUN_0010a5d0 @ 0010a5d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0010a5d0(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = (&DAT_0010c368)[param_1];
  bVar1 = *(byte *)(iVar7 + 0xa6);
  uVar8 = *(uint *)(iVar7 + 0x50);
  param_1 = param_1 * 0x62;
  iVar2 = *(int *)(param_1 + 0x4061654a);
  uVar5 = *(ushort *)(param_1 + 0x4061654e) & 0x3ff;
  iVar3 = *(int *)(param_1 + 0x406164fa);
  if (0x4e1 < uVar8) goto LAB_0010a65c;
  uVar4 = iVar2 - param_2 & 0xfffffff;
  if (uVar4 < 0x8000001) {
    uVar6 = iVar2 - param_2 & 0xfffffff;
    if (*(char *)(iVar7 + 0xa1) != '\0') goto LAB_0010a648;
  }
  else {
    uVar6 = -(param_2 - iVar2 & 0xfffffff);
    if (*(char *)(iVar7 + 0xa1) == '\0') {
      if ((int)uVar6 < 0) {
        (*_DAT_00161990)(0,0,0);
        goto LAB_0010a65c;
      }
    }
    else {
LAB_0010a648:
      if ((int)uVar6 < 0) goto LAB_0010a65c;
    }
  }
  uVar4 = uVar4 >> 2;
  if (uVar4 != 0) {
    param_2 = uVar4 * 4 + param_2 & 0xfffffff;
  }
LAB_0010a65c:
  uVar4 = (iVar3 - iVar2) + param_2 & 0xfffffff;
  uVar6 = 0x1e8 - uVar5;
  if ((int)uVar6 < 0) {
    uVar6 = 0x459 - uVar5;
    uVar4 = uVar4 + 1 & 0xfffffff;
  }
  *(uint *)(iVar7 + 0x78) = uVar4;
  *(short *)(iVar7 + 0x82) = (short)uVar6;
  *(char *)(iVar7 + 0xa6) = (char)(-uVar4 & 3);
  *(undefined4 *)(iVar7 + 0x50) = 0x34;
  *(uint *)(iVar7 + 8) = uVar6;
  if ((0x34 < uVar8) && (*(char *)(iVar7 + 0x17) != '\0')) {
    *(char *)(iVar7 + 0x17) = (400 < uVar6) + '\x05';
  }
  *(uint *)(iVar7 + 0x74) = uVar4;
  *(short *)(iVar7 + 0x84) = (short)uVar6;
  return (-uVar4 & 3) != (uint)bVar1;
}



/* FUNCTION FUN_0010a708 @ 0010a708 */

bool FUN_0010a708(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = (&DAT_0010c368)[param_1];
  bVar1 = *(byte *)(iVar9 + 0xa6);
  uVar8 = *(uint *)(iVar9 + 0x74);
  iVar3 = func_0x000d8254((param_2 - *(int *)(iVar9 + 0x6c) & 0xfffffffU) * 25000,1000000,param_3,
                          *(int *)(iVar9 + 0x6c),param_4);
  iVar3 = (iVar3 + 0x1a) * 2;
  iVar7 = (uint)*(ushort *)(iVar9 + 0x84) - (iVar3 - 0x34U >> 1);
  sVar2 = (short)iVar7;
  uVar4 = (uint)sVar2;
  if (iVar7 * 0x10000 < 0) {
    cVar6 = '\0';
    do {
      cVar5 = cVar6;
      iVar7 = uVar4 + 0x271;
      sVar2 = (short)iVar7;
      uVar4 = (uint)sVar2;
      uVar8 = uVar8 + 1 & 0xfffffff;
      cVar6 = cVar5 + '\x01';
    } while (iVar7 * 0x10000 < 0);
    *(uint *)(iVar9 + 0x78) = uVar8;
    *(short *)(iVar9 + 0x82) = sVar2;
    uVar8 = -uVar8 & 3;
    *(char *)(iVar9 + 0xa6) = (char)uVar8;
    *(int *)(iVar9 + 0x50) = iVar3;
    *(uint *)(iVar9 + 8) = uVar4;
    if ((cVar6 != '\0') && (*(char *)(iVar9 + 0x17) != '\0')) {
      *(char *)(iVar9 + 0x17) = (400 < uVar4) + cVar5 + '\x06';
    }
  }
  else {
    *(uint *)(iVar9 + 0x78) = uVar8;
    *(short *)(iVar9 + 0x82) = sVar2;
    uVar8 = -uVar8 & 3;
    *(char *)(iVar9 + 0xa6) = (char)uVar8;
    *(int *)(iVar9 + 0x50) = iVar3;
    *(uint *)(iVar9 + 8) = uVar4;
  }
  return bVar1 != uVar8;
}



/* FUNCTION FUN_0010a7b4 @ 0010a7b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a7b4(undefined4 param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint local_40;
  uint local_3c [3];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  char local_24;
  char local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  
  iVar3 = (&DAT_0010c368)[param_2];
  if (iVar3 != 0) {
    bVar1 = *(byte *)(iVar3 + 0xa6);
    local_40 = func_0x000ab570();
    uVar2 = local_40 & 0xfffffffc | bVar1 + 1 & 3;
    local_3c[2] = (*(byte *)(iVar3 + 0xa6) - uVar2 & 3) + (uVar2 - 4) & 0xfffffff;
    uVar2 = local_3c[2] - local_40;
    while ((0x8000000 < (uVar2 & 0xfffffff) && ((local_40 - local_3c[2] & 0xfffffff) != 0))) {
      local_3c[2] = local_3c[2] + 4 & 0xfffffff;
      uVar2 = local_3c[2] - local_40;
    }
    local_3c[0] = 0;
    func_0x000ab580(&local_40,local_3c);
    if (local_3c[0] + 0x10e < 0x271) {
      local_3c[0] = local_3c[0] + 0x10e;
    }
    else {
      local_3c[0] = local_3c[0] - 0x163;
      local_40 = local_40 + 1 & 0xfffffff;
    }
    if (((local_40 - local_3c[2] & 0xfffffff) < 0x7ffffff) &&
       ((local_40 != local_3c[2] || (*(uint *)(iVar3 + 8) <= local_3c[0])))) {
      func_0x000841b0("rxabort\n");
    }
    else {
      local_3c[1] = 0x10ac2d;
      local_30 = *(undefined4 *)(iVar3 + 8);
      local_20 = (undefined1)param_2;
      local_2c = 0x5de;
      local_24 = *(char *)(iVar3 + 0x16);
      local_23 = local_24 + '\x01';
      local_22 = 0;
      local_21 = *(undefined1 *)(iVar3 + 0xb0);
      local_1e = 0;
      local_1d = 0;
      local_1f = 1;
      local_28 = param_2;
      func_0x000d7244();
      *(char *)(iVar3 + 0xa9) = *(char *)(iVar3 + 0xa9) + '\x01';
      if (*(char *)(iVar3 + 0xaa) != '\0') {
        func_0x000d7554(*(undefined1 *)(iVar3 + 0x9e));
        _DAT_40600018 = 1;
        *(undefined1 *)(iVar3 + 0xaa) = 0;
      }
      if (*(char *)(iVar3 + 0x9f) == '\x01') {
        param_2 = param_2 * 0x62;
        *(short *)(param_2 + 0x406164fa) = (short)*(undefined4 *)(iVar3 + 0x78);
        *(short *)(param_2 + 0x406164fc) = (short)((uint)*(undefined4 *)(iVar3 + 0x78) >> 0x10);
        *(ushort *)(param_2 + 0x40616510) =
             (ushort)((*(int *)(iVar3 + 0x50) + 1U >> 1) + 1 >> 1) | 0x8000;
      }
    }
  }
  return;
}



/* FUNCTION FUN_0010a934 @ 0010a934 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a934(uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  ushort *puVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  
  iVar6 = (&DAT_0010c368)[param_1];
  if (iVar6 == 0) {
    (*_DAT_00161994)(param_1,0,0,0);
    return;
  }
  iVar8 = *(int *)(DAT_0010c308 + 0xc);
  if (*(char *)(iVar6 + 0xa9) == '\0') {
    (*_DAT_00161990)(0,0,0);
  }
  cVar4 = *(char *)(iVar6 + 0xa9) + -1;
  *(char *)(iVar6 + 0xa9) = cVar4;
  if ((*(char *)(iVar6 + 0xa0) == '\x02') && (cVar4 == '\0')) {
    func_0x000d65c8(iVar6,1);
    *(undefined1 *)(iVar6 + 0xa0) = 2;
    if (*(char *)(iVar6 + 0xaa) != '\0') {
      func_0x000d7554(param_1);
      *(undefined1 *)(iVar6 + 0xaa) = 0;
    }
    FUN_001095d8();
    if (-1 < *(short *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe)) {
      return;
    }
    puVar5 = (ushort *)((uint)DAT_0016a4be * 0xe + 0x40616992);
    if (*puVar5 >> 0xb != param_1) {
      (*_DAT_00161994)(param_1,*puVar5 >> 0xb,0,0);
    }
    *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) =
         *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) & 0x7fff;
    uVar3 = DAT_0016a4be + 1 & 3;
    DAT_0016a4be = (byte)uVar3;
    if (uVar3 * 0xe + 0x6990 != (_DAT_4060042c & 0x7fff)) {
      (*_DAT_00161990)(0,0,0);
    }
    psVar7 = (short *)&DAT_40616990;
    iVar6 = 0;
    do {
      if (*psVar7 < 0) {
        (*_DAT_00161994)(DAT_0016a4be,iVar6,0,0);
      }
      iVar6 = iVar6 + 1;
      psVar7 = psVar7 + 7;
    } while (iVar6 != 4);
    return;
  }
  iVar2 = func_0x000ab570();
  FUN_0010a3cc(param_1,param_2,1);
  if (*(short *)(param_1 * 0x62 + 0x4061654e) < 0) {
    uVar1 = FUN_0010a5d0(param_1,param_2);
    *(undefined1 *)(iVar6 + 0xb4) = uVar1;
  }
  else {
    uVar1 = FUN_0010a708(param_1,param_2);
    *(undefined1 *)(iVar6 + 0xb4) = uVar1;
  }
  if (*(char *)(iVar6 + 0xa0) == '\x02') {
    func_0x000d7554(*(undefined1 *)(iVar6 + 0x9e));
    *(undefined1 *)(iVar6 + 0xaa) = 0;
    func_0x000841b0("sch_prog_disable:%x\n",*(undefined1 *)(iVar6 + 0xa9));
    return;
  }
  FUN_00109d30(param_1,1);
  *(int *)(iVar6 + 8) = (int)*(short *)(iVar6 + 0x82);
  if (DAT_0010c3a8 == 0) {
LAB_0010a9e4:
    if (*(char *)(iVar8 + 0x34) == '\0') goto LAB_0010ab10;
    if (*(char *)(iVar6 + 0xb4) == '\0') {
      if (*(char *)(iVar6 + 0xaa) == '\0') {
        func_0x000d74e8(0x100209,*(undefined1 *)(iVar6 + 0x9e),2,*(char *)(iVar6 + 0xa6) + 1U & 3);
        *(undefined1 *)(iVar6 + 0xaa) = 1;
        return;
      }
      return;
    }
  }
  else {
    if (*(char *)(iVar8 + 0x34) != '\0') {
      if (*(char *)(iVar6 + 0xa9) == '\0') {
        FUN_0010a7b4(iVar2,param_1);
      }
      DAT_0010c3a8 = 0;
      goto LAB_0010a9e4;
    }
LAB_0010ab10:
    if (*(char *)(iVar6 + 0xb4) == '\0') goto LAB_0010ab18;
  }
  func_0x000d7554(*(undefined1 *)(iVar6 + 0x9e));
  *(undefined1 *)(iVar6 + 0xaa) = 0;
  *(undefined1 *)(iVar8 + 0x35) = 0;
LAB_0010ab18:
  if ((*(char *)(iVar6 + 0xaa) == '\0') && (*(char *)(iVar6 + 0xa9) == '\0')) {
    func_0x000d65c8(iVar6,1);
    *(int *)(iVar6 + 4) = iVar2;
    *(undefined2 *)(iVar6 + 0x86) = 32000;
    *(int *)(iVar6 + 0x70) = iVar2;
    *(ushort *)(iVar6 + 0x14) = (*(byte *)(iVar6 + 0xa6) & 7) << 0xb | 0x8000;
    *(uint *)(iVar6 + 0xc) = iVar2 + 64000U & 0xfffffff;
    iVar6 = func_0x000d6280(iVar6);
    if (iVar6 != 0) {
      (*_DAT_00161990)(0,0,0);
    }
  }
  return;
}



/* FUNCTION FUN_0010abec @ 0010abec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010abec(int param_1)

{
  int iVar1;
  
  iVar1 = (&DAT_0010c368)[param_1];
  if (iVar1 == 0) {
    (*_DAT_00161994)(param_1,0,0,0);
  }
  else {
    if (*(char *)(iVar1 + 0xa9) == '\0') {
      (*_DAT_00161990)(0,0,0);
    }
    *(char *)(iVar1 + 0xa9) = *(char *)(iVar1 + 0xa9) + -1;
  }
  return;
}



/* FUNCTION FUN_0010ac2c @ 0010ac2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010ac2c(undefined4 param_1,byte param_2,int param_3)

{
  if (6 < param_2) {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  if (param_3 == 0) {
    FUN_0010a934(param_2,param_1);
  }
  else if (param_3 == 4) {
    FUN_0010abec(param_2,param_1);
  }
  else {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  return;
}



/* FUNCTION FUN_0010ac88 @ 0010ac88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010ac88(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_0010c308 == 0) {
    func_0x000841b0("ld_bb_rx_tst_start\n");
    if (DAT_0010c368 == 0) {
      DAT_0010c368 = func_0x0008214c(0xf8,0);
      if (DAT_0010c368 == 0) {
        (*_DAT_00161990)(0,0,0);
        uVar3 = 0x12;
      }
      else {
        iVar4 = func_0x000ab570();
        sVar2 = func_0x0009034c();
        iVar1 = DAT_0010c368;
        _DAT_406164fe = _DAT_406164fe & 0xf8ff | sVar2 << 8;
        func_0x000800f0(DAT_0010c368,0,0xf8);
        *(undefined4 *)(iVar1 + 0x24) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0x10033d;
        *(undefined **)(iVar1 + 0x20) = &DAT_001000bb;
        *(undefined1 *)(iVar1 + 0x18) = 3;
        *(undefined1 *)(iVar1 + 0x16) = DAT_000d8e94;
        *(undefined4 *)(iVar1 + 0x10) = 0x46a;
        *(undefined1 *)(iVar1 + 0x17) = 5;
        *(undefined1 *)(iVar1 + 0x9e) = 0;
        *(undefined1 *)(iVar1 + 0x9f) = 1;
        *(undefined4 *)(iVar1 + 0x50) = 0x34;
        *(undefined1 *)(iVar1 + 0xa1) = 0;
        iVar5 = func_0x0008c140();
        if (iVar5 == 0) {
          (*_DAT_00161990)(0,0,0);
        }
        *(undefined2 *)(iVar1 + 0x94) = *(undefined2 *)(iVar5 + 8);
        FUN_0010970c(0,param_1,1,1);
        FUN_00109fe8(1,param_1,0,iVar4);
        uVar3 = func_0x000ab570();
        *(undefined4 *)(iVar1 + 4) = uVar3;
        *(undefined2 *)(iVar1 + 0x82) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined2 *)(iVar1 + 0x86) = 32000;
        *(int *)(iVar1 + 0x6c) = iVar4;
        *(int *)(iVar1 + 0x70) = iVar4;
        *(undefined4 *)(iVar1 + 0x74) = 0;
        *(undefined4 *)(iVar1 + 0x78) = 0;
        *(undefined1 *)(iVar1 + 0xa6) = 0;
        *(undefined2 *)(iVar1 + 0x14) = 0x8000;
        *(uint *)(iVar1 + 0xc) = iVar4 + 64000U & 0xfffffff;
        iVar4 = func_0x000d6280(iVar1);
        if (iVar4 == 0) {
          *(undefined1 *)(iVar1 + 0xa0) = 0;
          uRam0016a4b4 = uRam0016a4b4 | 1;
          DAT_0010c3a8 = 1;
          uVar3 = 0;
        }
        else {
          (*_DAT_00161990)(0,0,0);
          uVar3 = 0x12;
        }
      }
    }
    else {
      (*_DAT_00161990)(0,0,0);
      uVar3 = 0x12;
    }
  }
  else {
    uVar3 = FUN_001096b4();
  }
  return uVar3;
}



/* FUNCTION entry_0010ae08 @ 0010ae08 */

undefined4 entry_0010ae08(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  func_0x000841b0("tx_tst\n");
  uVar1 = FUN_0010a134(param_1);
  FUN_00105f84(param_2,uVar1);
  return 0;
}



/* FUNCTION entry_0010ae2c @ 0010ae2c */

undefined4 entry_0010ae2c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  func_0x000841b0("rx_tst\n");
  uVar1 = FUN_0010ac88(param_1);
  FUN_00105f84(param_2,uVar1);
  return 0;
}



/* FUNCTION entry_0010ae50 @ 0010ae50 */

undefined4 entry_0010ae50(void)

{
  FUN_00109f0c();
  return 0;
}



/* FUNCTION FUN_0010ae5c @ 0010ae5c */

void FUN_0010ae5c(void)

{
  undefined1 *puVar1;
  int iVar2;
  
  if (DAT_0010c308 != 0) {
    iVar2 = *(int *)(DAT_0010c308 + 0xc);
    puVar1 = (undefined1 *)func_0x00081f98(0x1103,0,0xd,0x18);
    *puVar1 = 0xff;
    *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(iVar2 + 4);
    puVar1[4] = 0;
    puVar1[5] = 0;
    *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x1c);
    *(undefined4 *)(puVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x2c);
    func_0x000d39c0();
  }
  return;
}



/* FUNCTION entry_0010aea0 @ 0010aea0 */

undefined4 entry_0010aea0(char *param_1,undefined4 param_2)

{
  func_0x000841b0("bb_tst_stop:%x\n",*param_1);
  if (*param_1 == '\0') {
    FUN_001095d8();
  }
  else if (*param_1 == '\x01') {
    FUN_0010ae5c();
    FUN_001095d8();
  }
  FUN_00105f84(param_2,0);
  return 0;
}


