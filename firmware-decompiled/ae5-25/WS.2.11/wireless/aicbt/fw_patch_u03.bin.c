/* Ghidra decompilation; not original vendor source. */
/* Program: fw_patch_u03.bin.elf | Language: ARM:LE:32:v8 */

/* FUNCTION FUN_001000b8 @ 001000b8 */

undefined4 FUN_001000b8(int param_1)

{
  undefined4 uVar1;
  ushort *puVar2;
  ushort uVar3;
  
  puVar2 = (ushort *)(&DAT_4061650c + param_1 * 0x62);
  uVar3 = *puVar2 & 0xff;
  if (uVar3 == 0x1e) {
    uVar3 = 0x10;
  }
  uVar1 = 1;
  if ((ushort)((ushort)DAT_001620d1 + (ushort)DAT_001620d3) <= uVar3) {
    uVar3 = uVar3 - DAT_001620d3 & 0xff;
    if (uVar3 == 0x10) {
      uVar3 = 0x1e;
    }
    *puVar2 = uVar3 | *puVar2 & 0xff00;
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_0010010c @ 0010010c */

undefined4 FUN_0010010c(int param_1)

{
  undefined4 uVar1;
  ushort *puVar2;
  ushort uVar3;
  
  puVar2 = (ushort *)(&DAT_4061650c + param_1 * 0x62);
  uVar3 = *puVar2 & 0xff;
  if (uVar3 == 0x1e) {
    uVar3 = 0x10;
  }
  uVar1 = 1;
  if ((ushort)(uVar3 + DAT_001620d3) <= (ushort)DAT_001620d0) {
    uVar3 = uVar3 + DAT_001620d3 & 0xff;
    if (uVar3 == 0x10) {
      uVar3 = 0x1e;
    }
    *puVar2 = uVar3 | *puVar2 & 0xff00;
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION entry_001001c0 @ 001001c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001001c0(int *param_1)

{
  undefined4 uVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  
  DAT_0010e5c4 = 0x162a80;
  uVar4 = (uint)DAT_00162b81;
  puVar2 = (ushort *)((uVar4 + 0x4061000) * 0x10);
  if (((*puVar2 & 0x3f) >> 3 == 1) || ((*puVar2 & 0x3f) >> 3 == 2)) {
    if (*(char *)(uVar4 * 0x10 + 0x162a8c) == '\0') {
      *puVar2 = *puVar2 & 0xffc7 | 0x18;
    }
    func_0x000841f0("ETERR:\n");
  }
  if ((*param_1 == 0xd1fd1) && (DAT_0010df08 == 2)) {
    iVar3 = *(int *)((uint)*(byte *)(param_1 + 4) * 4 + 0x1629f4);
    *(undefined4 *)(iVar3 + 0x60) = 3000;
    *(undefined4 *)(iVar3 + 0x10) = 3000;
  }
  _DAT_00161ae4 = 0;
  func_0x000d752c(param_1);
  _DAT_00161ae4 = 0x1001c1;
  uVar1 = func_0x000ab848();
  *(undefined4 *)(&DAT_0010e498 + uVar4 * 4) = uVar1;
  return;
}



/* FUNCTION FUN_0010027c @ 0010027c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010027c(int param_1)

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
    local_30 = 0x10bca1;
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
    func_0x000d752c(&local_30);
    *(char *)(param_1 + 0xa9) = *(char *)(param_1 + 0xa9) + '\x01';
    puVar1 = (ushort *)(uVar2 * 0x62 + 0x4061651e);
    *puVar1 = *puVar1 & 0xff00 | 1;
    *(undefined1 *)(param_1 + 0xa0) = 1;
  }
  return;
}



/* FUNCTION FUN_00100308 @ 00100308 */

void FUN_00100308(int param_1,int param_2)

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
  
  iVar2 = (&DAT_0010e4f0)[param_2];
  if (iVar2 != 0) {
    local_2c = ((uint)*(byte *)(iVar2 + 0xa6) - param_1 & 3) + param_1 & 0xfffffff;
    uVar1 = local_2c - *(int *)(iVar2 + 4);
    if (((uVar1 & 0xfffffff) < 0x8000001) && (0x20 < uVar1 * 0x10)) {
      local_30 = 0x10ca09;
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
      func_0x000d752c(&local_30);
      *(char *)(iVar2 + 0xa9) = *(char *)(iVar2 + 0xa9) + '\x01';
      if (*(char *)(iVar2 + 0x9f) == '\x01') {
        param_2 = param_2 * 0x62;
        *(short *)(param_2 + 0x406164fa) = (short)*(undefined4 *)(iVar2 + 0x78);
        *(short *)(param_2 + 0x406164fc) = (short)((uint)*(undefined4 *)(iVar2 + 0x78) >> 0x10);
        *(ushort *)(param_2 + 0x40616510) =
             (ushort)*(undefined4 *)(iVar2 + 0x50) | (ushort)((DAT_0010e580 & 0xff) << 0xf);
      }
    }
  }
  return;
}



/* FUNCTION FUN_00100410 @ 00100410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100410(void)

{
  (*(code *)&SUB_000ad7a4)();
  func_0x000d831c(6,*(undefined4 *)(_DAT_00162724 + 0x34));
  return;
}



/* FUNCTION FUN_0010042c @ 0010042c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010042c(int param_1)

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
      local_30 = 0x10ca09;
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
      func_0x000d752c(&local_30);
      *(char *)(param_1 + 0xa9) = *(char *)(param_1 + 0xa9) + '\x01';
      if (*(char *)(param_1 + 0x9f) == '\x01') {
        iVar1 = *(int *)(param_1 + 0x50);
        iVar3 = uVar2 * 0x62;
        *(short *)(iVar3 + 0x406164fa) = (short)*(undefined4 *)(param_1 + 0x78);
        *(short *)(iVar3 + 0x406164fc) = (short)((uint)*(undefined4 *)(param_1 + 0x78) >> 0x10);
        *(ushort *)(iVar3 + 0x40616510) = (ushort)((iVar1 + 1U >> 1) + 1 >> 1) | 0x8000;
        if (*(char *)(param_1 + 0x9f) == '\x01') {
          func_0x000d77d0(0x100309,*(undefined1 *)(param_1 + 0x9e),2,
                          *(char *)(param_1 + 0xa6) + 1U & 3);
          *(undefined1 *)(param_1 + 0xaa) = 1;
        }
      }
    }
    *(undefined1 *)(param_1 + 0xa0) = 1;
  }
  return;
}



/* FUNCTION entry_00100518 @ 00100518 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00100518(undefined4 param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  
  cVar2 = DAT_0016a959;
  if (DAT_0010e488 == '\x06') {
    pbVar3 = (byte *)func_0x0008218c(0xe5,0);
    if (pbVar3 == (byte *)0x0) {
      (*_DAT_00161990)(0,0,0);
    }
    uVar7 = (uint)*(byte *)(param_2 + 0x20);
    func_0x000d8dd8(pbVar3,(ushort)((ushort)*(byte *)(param_2 + 0x24) + *(short *)(param_2 + 0x22))
                           + 0x40610000,uVar7);
    if (uVar7 != 0) {
      pbVar6 = pbVar3;
      do {
        uVar5 = (uint)*pbVar6;
        bVar1 = pbVar6[1];
        if (((((bVar1 == 0x16) && (uVar5 == 5)) && (pbVar6[2] == 1)) &&
            ((pbVar6[3] == 0xfd && (pbVar6[4] == 0)))) && (pbVar6[5] == 1)) {
          func_0x000841f0("wakeup_host\n");
          _DAT_40044100 = 0x800000;
        }
        if ((DAT_0010e47c == -0x5378) && (DAT_0010e47e == bVar1)) {
          if (DAT_0010e484 == 0) {
            (*_DAT_00161990)(0,0,0);
          }
          iVar4 = func_0x000d8d90(DAT_0010e484,pbVar6 + 2,DAT_0010e482);
          if (iVar4 == 0) {
            _DAT_40044100 = 0x800000;
          }
        }
        uVar7 = uVar7 + ~uVar5 & 0xff;
        pbVar6 = pbVar6 + uVar5 + 1;
      } while (uVar7 != 0);
    }
    if (*(char *)(param_2 + 0x20) != '\0') {
      func_0x000bb260(*(undefined2 *)(param_2 + 0x22));
    }
    func_0x000822d4(pbVar3);
    return 0;
  }
  if (DAT_0016a959 != '\x01') {
    if (0x1e < *(byte *)(param_2 + 0x20)) goto LAB_0010054c;
    DAT_0016a959 = '\x01';
  }
  if (0x1f < *(byte *)(param_2 + 0x20)) {
    func_0x000bb260(*(undefined2 *)(param_2 + 0x22));
    return 0;
  }
LAB_0010054c:
  _DAT_00161af4 = 0;
  (*(code *)&SUB_000bf844)(param_1,param_2);
  DAT_0016a959 = cVar2;
  _DAT_00161af4 = 0x100519;
  return 0;
}



/* FUNCTION entry_00100684 @ 00100684 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00100684(undefined4 param_1,int param_2)

{
  _DAT_00161a3c = 0;
  func_0x000b4134(param_1,param_2);
  *(undefined1 **)(*(int *)(&DAT_00162754 + param_2 * 4) + 0x1c) = &LAB_00106054_1;
  _DAT_00161a3c = 0x100685;
  return;
}



/* FUNCTION FUN_001006b8 @ 001006b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001006b8(void)

{
  (*_DAT_000001a4)();
  return;
}



/* FUNCTION entry_001006c4 @ 001006c4 */

/* WARNING: Removing unreachable block (ram,0x00100896) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001006c4(void)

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
  func_0x000800f0(&DAT_00162128,0,0x184);
  func_0x000d8dd8(&local_1a4,&DAT_00162128,0x184);
  func_0x000841f0("uart_init\n");
  func_0x000800f0(&uStack_70,0,0x50);
  uStack_70 = 0;
  func_0x0008b844(0,&uStack_70);
  uStack_24 = 0xfe;
  uStack_22 = 1;
  uStack_23 = 3;
  uStack_30 = 3;
  uStack_6f = 0;
  func_0x000884d8(0,&uStack_70);
  func_0x0008b8e0(uStack_6f,&uStack_70);
  func_0x000800f0(&uStack_c0,0,0x50);
  uStack_c0 = 0;
  func_0x0008b844(0,&uStack_c0);
  uStack_73 = 0xfe;
  uStack_72 = 2;
  uStack_74 = 2;
  uStack_80 = 2;
  uStack_bf = 1;
  func_0x000884d8(1,&uStack_c0);
  func_0x0008b8e0(uStack_bf,&uStack_c0);
  _DAT_40042008 = 0;
  _DAT_40042004 = 0;
  _DAT_40042024 = 1;
  _DAT_40042010 = _DAT_40042010 & 0xfffffeff | 0x100;
  _DAT_4004200c = 3;
  uVar1 = func_0x000d853c(52000000,0);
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
  *(undefined4 *)(_DAT_e000ed08 + 0x84) = 0x888c5;
  _DAT_e000e100 = 0x2000;
  func_0x000d8dd8(&DAT_00162128,&local_1a4,0x184);
  return;
}



/* FUNCTION entry_0010090c @ 0010090c */

void entry_0010090c(void)

{
  return;
}



/* FUNCTION entry_0010090e @ 0010090e */

void entry_0010090e(void)

{
  return;
}



/* FUNCTION entry_00100910 @ 00100910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00100910(void)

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



/* FUNCTION entry_00100b34 @ 00100b34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00100b34(void)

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



/* FUNCTION FUN_00100ca4 @ 00100ca4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100ca4(int param_1)

{
  if (param_1 == 1) {
    func_0x00088ca4();
    entry_00100910();
  }
  else if (param_1 - 2U < 2) {
    func_0x00088ea8();
    _DAT_4034201c = _DAT_4034201c | 0x40000000;
    entry_00100b34();
    if (-1 < (int)(_DAT_40344058 << 10)) {
      _DAT_40344058 = _DAT_40344058 & 0xff7fffff | 0x800000;
    }
  }
  return;
}



/* FUNCTION FUN_00100cf8 @ 00100cf8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00100cf8(int param_1,uint *param_2)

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



/* FUNCTION FUN_00100dd0 @ 00100dd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100dd0(uint param_1,uint param_2,uint param_3)

{
  _DAT_40620544 = (param_3 & 0x7fff) << 0x10 | param_2 & 0x7fff;
  _DAT_40620528 = (param_1 & 7) << 0x18 | _DAT_40620528 & 0x38ffffff;
  return;
}



/* FUNCTION FUN_00100e30 @ 00100e30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100e30(void)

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
    FUN_00100dd0(uVar4 & 0xff,0,0);
    _DAT_40620508 = uVar4 << 4 | uVar5;
    func_0x000891ae();
    func_0x000891d0(&local_24,&local_28);
    FUN_00100dd0(uVar4 & 0xff,local_24,local_28);
    uVar4 = uVar4 + 1;
  } while (uVar4 != 4);
  _DAT_4062051c = uVar3;
  _DAT_40620508 = uVar2;
  _DAT_40620004 = uVar1;
  return;
}



/* FUNCTION FUN_00100ec4 @ 00100ec4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100ec4(void)

{
  uint uVar1;
  
  uVar1 = _DAT_40600400;
  _DAT_40600400 = _DAT_40600400 & 0xfffffeff | 0x100;
  func_0x00089e18(0x26);
  FUN_00100e30();
  func_0x00089ea4();
  _DAT_40600400 = uVar1 & 0x100 | _DAT_40600400 & 0xfffffeff;
  return;
}



/* FUNCTION FUN_00100f00 @ 00100f00 */

void FUN_00100f00(void)

{
  func_0x00089288(0x26);
  FUN_00100e30();
  func_0x00089340();
  return;
}



/* FUNCTION FUN_00100f14 @ 00100f14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100f14(uint *param_1,int param_2)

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
  func_0x00089e18(uVar2 & 0x7f);
  func_0x0008a25c(abStack_44,*param_1);
  func_0x00089ea4();
  _DAT_40600400 = uVar1 & 0x100 | _DAT_40600400 & 0xfffffeff;
  if (uVar4 <= uVar3) {
    puVar5 = (uint *)((uVar4 + 0x20) * 0x10 + 0x1699d8);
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



/* FUNCTION FUN_00101028 @ 00101028 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101028(uint *param_1,int param_2)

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
    func_0x00089288(uVar1);
    func_0x00089748(auStack_38,*param_1);
    func_0x00089340();
  }
  else {
    func_0x00089288(uVar1);
    func_0x00089748(auStack_38,*param_1);
    puVar2 = auStack_38 + uVar4;
    uVar1 = uVar4;
    do {
      uVar3 = *puVar2;
      *puVar2 = (uVar3 & 0x1f0) << 0xd |
                uVar3 >> 8 & 0xfc0 | (uVar3 & 0x3e00) << 3 | uVar3 >> 0x14 & 0x3f;
      puVar2 = puVar2 + 1;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 <= uVar5);
    func_0x00089340();
    do {
      uVar1 = *(uint *)(&DAT_001697d8 + uVar4 * 0x10) & 0xe000007f | auStack_38[uVar4] << 7;
      *(uint *)(&DAT_001697d8 + uVar4 * 0x10) = uVar1;
      if (param_2 != 0) {
        *(uint *)(param_2 + uVar4 * 4) = uVar1;
      }
      uVar4 = uVar4 + 1;
    } while ((uVar4 & 0xff) <= uVar5);
  }
  func_0x000d8dd8(0x1e5000,&DAT_001697d8,0x100);
  return;
}



/* FUNCTION FUN_00101144 @ 00101144 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101144(void)

{
  uint uVar1;
  int iVar2;
  undefined4 local_48;
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [36];
  
  iVar2 = func_0x000890f4();
  uVar1 = _DAT_40620508;
  if (iVar2 == 1) {
    local_48 = 0x264203;
    _DAT_40620508 = _DAT_40620508 & 0xffffff0f | 0x70;
    FUN_00101028(&local_48,auStack_44);
    local_48 = 0x2300f;
    _DAT_40620508 = uVar1;
    func_0x00089c18(&local_48,0);
    func_0x000899ec(0);
    FUN_00100cf8(1,auStack_34);
    func_0x0008a6e0(1);
    FUN_00100f00();
  }
  else if ((iVar2 - 2U & 0xff) < 2) {
    local_48 = 0x264203;
    _DAT_40620508 = _DAT_40620508 & 0xffffff0f | 0x70;
    FUN_00100f14(&local_48,auStack_44);
    _DAT_40620508 = uVar1;
    func_0x0008a6e0(iVar2);
    FUN_00100ec4();
  }
  return;
}



/* FUNCTION entry_001011dc @ 001011dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001011dc(void)

{
  int iVar1;
  
  func_0x000890c8(DAT_0010e46c);
  _DAT_40500100 = 6;
  _DAT_40506004 = _DAT_40506004 & 0xfffbffff | 0x20000;
  do {
  } while ((_DAT_40506030 & 0x44) != 4);
  _DAT_40580008 = func_0x000d853c(_DAT_001606b0,1000000);
  _DAT_40580008 = _DAT_40580008 | 0x140000;
  _DAT_40506004 = _DAT_40506004 | 0x18802;
  _DAT_40500134 = 0x1000;
  _DAT_40506000 = _DAT_40506000 | 0x42;
  _DAT_40500074 = _DAT_40500074 | 1;
  _DAT_40506054 = _DAT_40506054 & 0xffdff7ff | 2;
  iVar1 = func_0x000890f4();
  func_0x000d8dd8(&DAT_001697d8,&DAT_0010df10,0x100);
  func_0x000d8dd8(&DAT_001698d8,&DAT_0010e010,0x80);
  if (iVar1 != 1) {
    func_0x000d8dd8(0x1699d8,&DAT_0010e0d0,0x300);
    func_0x000d8dd8(0x169958,&DAT_0010e3d0,0x80);
  }
  if (-1 < _DAT_4050605c << 0x1e) {
    func_0x0008911c(iVar1);
    FUN_00100ca4(iVar1);
    FUN_00101144(0,0,0,0,0,0);
    if (DAT_0010e46c == '\x01') {
      _DAT_40343004 = _DAT_40343004 & 0xfffffffe;
    }
  }
  return;
}



/* FUNCTION FUN_0010135c @ 0010135c */

uint FUN_0010135c(uint param_1,uint param_2)

{
  if (param_2 < (param_1 & 3)) {
    param_1 = param_1 + 3;
  }
  return (param_1 & 0xfffffffc) + param_2 & 0xfffffff;
}



/* FUNCTION FUN_0010137c @ 0010137c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010137c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 char param_6)

{
  int iVar1;
  undefined1 extraout_r1;
  
  if ((DAT_0010e52c == '\0') || (param_6 != '\0')) {
    DAT_0010e52c = '\x01';
    DAT_0010e52e = 0;
    DAT_0010e52f = 0;
    DAT_0010e52d = 1;
  }
  iVar1 = func_0x000d853c(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10),0x271);
  DAT_0010e530 = param_1;
  DAT_0010e534 = param_2;
  DAT_0010e538 = param_3;
  DAT_0010e53c = iVar1;
  if (param_3 == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  func_0x000d8648(param_2,param_3);
  DAT_0010e548 = extraout_r1;
  DAT_0010e540 = param_5;
  DAT_0010e544 = (param_3 - iVar1) * 0x271 + -0x78;
  return;
}



/* FUNCTION FUN_0010140c @ 0010140c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010140c(uint *param_1,int *param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint extraout_r1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  
  if (DAT_0010e52c == '\x01') {
    if (_DAT_00162bb4 != 0) {
      cVar6 = '\0';
      uVar4 = _DAT_00162bb4;
      do {
        iVar1 = func_0x000d8828(uVar4);
        iVar5 = DAT_0010e530;
        if (*(int *)((-iVar1 + 0x20) * 8 + 0x162bb0) != 0) {
          cVar6 = cVar6 + '\x01';
        }
        uVar4 = uVar4 & ~(1 << (-iVar1 + 0x1fU & 0xff));
      } while (uVar4 != 0);
      if (cVar6 == '\x01') {
        iVar3 = *(int *)(DAT_0010e530 + 8) + *(int *)(DAT_0010e530 + 0x10);
        iVar1 = func_0x000d853c(iVar3,0x271);
        iVar5 = *(int *)(iVar5 + 4);
        func_0x000d8648(iVar3,0x271);
        uVar4 = iVar1 + iVar5 + (uint)(*(uint *)(param_4 + 8) < extraout_r1);
        if ((*(ushort *)(param_4 + 0x14) & 0x3fff) >> 0xb != 4) {
          uVar4 = FUN_0010135c(uVar4);
        }
        uVar2 = uVar4 - *param_1;
        if (((uVar2 & 0xfffffff) < 0x8000001) && ((uVar2 & 0xfffffff) != 0)) {
          uVar2 = DAT_0010e538 + *param_1;
          if (((uVar4 - uVar2 & 0xfffffff) < 0x8000001) &&
             ((uVar4 - (uVar2 & 0xfffffff) & 0xfffffff) != 0)) {
            uVar4 = uVar4 - DAT_0010e538 & 0xfffffff;
          }
        }
        *param_1 = uVar4;
        *param_2 = (DAT_0010e538 - iVar1) * 0x271 + -0x4e2;
        if (DAT_0010e538 < 0x61) {
          *param_3 = DAT_0010e538;
        }
        else {
          uVar4 = func_0x000d853c(DAT_0010e538,0x24);
          *param_3 = uVar4;
        }
      }
    }
  }
  return;
}



/* FUNCTION FUN_00101534 @ 00101534 */

void FUN_00101534(void)

{
  if (DAT_0010e52c != '\0') {
    DAT_0010e52c = '\0';
  }
  return;
}



/* FUNCTION FUN_00101548 @ 00101548 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00101548(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint extraout_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  DAT_0010e5c8 = 0x162a64;
  if (_DAT_00162a6c == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)func_0x000d6950();
    if (puVar7 == (undefined4 *)0x0) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 4);
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    puVar7 = _DAT_00162a6c;
  }
  do {
    iVar1 = (*(code *)&SUB_000d6250)(param_1,puVar7);
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 != 5) {
      iVar4 = puVar7[2];
      iVar2 = puVar7[4];
      iVar1 = func_0x000d853c(iVar4 + iVar2,0x271);
      iVar5 = puVar7[1];
      func_0x000d8648(iVar4 + iVar2,0x271);
      iVar1 = iVar1 + iVar5 + (uint)(*(uint *)(param_1 + 8) < extraout_r1);
      if ((*(ushort *)(param_1 + 0x14) & 0x3fff) >> 0xb != 4) {
        iVar1 = FUN_0010135c(iVar1);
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
    if (*(undefined4 **)(DAT_0010e5c8 + 8) == puVar7) {
      puVar7 = (undefined4 *)func_0x000d6950();
    }
    else {
      puVar7 = (undefined4 *)*puVar7;
    }
    if (puVar7 == (undefined4 *)0x0) {
      return 0;
    }
  } while( true );
}



/* FUNCTION FUN_0010166c @ 0010166c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0010166c(void)

{
  return (_DAT_40044094 & 3) >> 1;
}



/* FUNCTION FUN_0010168c @ 0010168c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0010168c(void)

{
  return _DAT_40343048 >> 0x1f;
}



/* FUNCTION FUN_00101698 @ 00101698 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00101698(void)

{
  return (_DAT_40044094 & 7) >> 2;
}



/* FUNCTION FUN_001016a8 @ 001016a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_001016a8(void)

{
  return (_DAT_40044094 & 0x14) != 0;
}



/* FUNCTION FUN_001016bc @ 001016bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001016bc(void)

{
  return (_DAT_40044094 & 0x1f) >> 4;
}



/* FUNCTION FUN_001016d8 @ 001016d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001016d8(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_0010df08 < 2) {
    iVar1 = FUN_0010168c();
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_001016bc();
      if ((iVar1 == 0) && (-1 < _DAT_40044098)) {
        iVar1 = FUN_00101698();
        uVar2 = 0;
        if (iVar1 == 0) goto LAB_001016e4;
      }
      uVar2 = FUN_0010166c();
      uVar2 = (uVar2 ^ 1) & 0xff;
    }
  }
LAB_001016e4:
  return uVar2 & 1;
}



/* FUNCTION FUN_00101744 @ 00101744 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101744(int param_1)

{
  if (param_1 == 0) {
    _DAT_40044094 = _DAT_40044094 & 0xfffffff7;
  }
  else {
    _DAT_40044094 = _DAT_40044094 | 8;
  }
  return;
}



/* FUNCTION FUN_001017a4 @ 001017a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001017a4(int param_1)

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



/* FUNCTION FUN_001017f0 @ 001017f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001017f0(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  
  if (DAT_0010df08 != 0) {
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
    if ((_DAT_4004405c == 0) && (func_0x000891ba(1), _DAT_4004405c == 0)) {
      func_0x000891ba(1);
    }
    else {
      FUN_001017a4(param_2);
      _DAT_4004405c = 1;
      func_0x000891ba(1);
      param_1 = 1;
    }
    if ((uVar2 & 1) == 0) {
      enableIRQinterrupts();
    }
    DAT_0010e50c = DAT_0010e50c + 1;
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
        if ((uVar2 & 1) != 0) goto LAB_001018bc;
      }
      else {
        FUN_001017a4(param_2);
        _DAT_4004405c = 1;
      }
    }
    else {
      if (_DAT_4004405c == 0) goto LAB_001018bc;
      FUN_001017a4(param_2);
      _DAT_4004405c = 1;
      if ((uVar2 & 1) != 0) {
        DAT_0010e50c = 0;
        DAT_0010e510 = 0;
        DAT_0010e514 = 0;
        _DAT_4004405c = 1;
        return param_1;
      }
    }
    enableIRQinterrupts();
  }
  if (param_1 != 0) {
    DAT_0010e50c = 0;
    DAT_0010e510 = 0;
    DAT_0010e514 = 0;
    return param_1;
  }
LAB_001018bc:
  if (DAT_0010e50c < 6) {
    DAT_0010e514 = 1;
    DAT_0010e510 = param_2;
    func_0x000841f0("p_s_p");
    return 0;
  }
  DAT_0010e514 = 0;
  DAT_0010e510 = 0;
  DAT_0010e50c = 0;
  return 0;
}



/* FUNCTION FUN_001018f4 @ 001018f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001018f4(void)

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
  func_0x000841f0("wifi_ch_update:%x\n",_DAT_40044098);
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
  func_0x000d8dd8(&DAT_0010e090,&local_24,10);
  func_0x000d8dd8(0x169fc0,&local_24,10);
  return;
}



/* FUNCTION FUN_001019cc @ 001019cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001019cc(void)

{
  uint uVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  
  uVar1 = _DAT_40044098;
  func_0x000841f0("wifi_ch_update:%x\n",_DAT_40044098);
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  local_c = 0xffff;
  if (-1 < (int)uVar1) goto switchD_00101c30_caseD_96d;
  if ((uVar1 & 0xff0000) == 0x10000) {
    switch(uVar1 & 0xffff) {
    case 0x96c:
      local_14 = 0;
      local_10 = 0xfffffffc;
      break;
    case 0x971:
      iVar2 = 0x14;
LAB_00101a3c:
      local_14 = 0xfc00003f;
      if (iVar2 == 0x14) {
        local_14 = 0;
        local_10 = 0xffffff00;
      }
      break;
    case 0x976:
      iVar2 = 0x14;
LAB_00101a60:
      local_14 = 0xc00003ff;
      if (iVar2 == 0x14) {
        local_14 = 0;
        local_10 = 0xfffff000;
      }
      break;
    case 0x97b:
      iVar2 = 0x14;
LAB_00101a88:
      local_14 = 0xffff;
      local_10 = 0xfffffff0;
      if (iVar2 == 0x14) {
        local_14 = 3;
        local_10 = 0xffff0000;
      }
      break;
    case 0x980:
      iVar2 = 0x14;
LAB_00101aac:
      local_14 = 0x3fffff;
      local_10 = 0xfffffc00;
      if (iVar2 == 0x14) {
        local_14 = 0xff;
        local_10 = 0xfff00000;
      }
      break;
    case 0x985:
      iVar2 = 0x14;
LAB_00101ad4:
      local_14 = 0x3ffffff;
      local_10 = 0xffffc000;
      if (iVar2 == 0x14) {
        local_14 = 0x3fff;
        local_10 = 0xfffc0000;
      }
      break;
    case 0x98a:
      iVar2 = 0x14;
LAB_00101b00:
      local_14 = 0x3fffffff;
      local_10 = 0xfffc0000;
      if (iVar2 == 0x14) {
        local_14 = 0x3ffff;
        local_10 = 0xc0000000;
      }
      break;
    case 0x98f:
      iVar2 = 0x14;
LAB_00101b2c:
      local_10 = 0xff00000f;
      if (iVar2 == 0x14) {
        local_14 = 0x3fffff;
        local_10 = 0;
      }
      break;
    case 0x994:
      iVar2 = 0x14;
LAB_00101b52:
      local_10 = 0xf00000ff;
      if (iVar2 == 0x14) {
        local_14 = 0xfffffff;
        local_10 = 0;
        local_c = 0xff00;
      }
      break;
    case 0x999:
      iVar2 = 0x14;
LAB_00101b78:
      local_10 = 0x3fff;
      local_c = 0xfffc;
      if (iVar2 == 0x14) {
        local_10 = 0xf;
        local_c = 0;
      }
      break;
    case 0x99e:
      iVar2 = 0x14;
LAB_00101ba2:
      local_10 = 0x3ffff;
      local_c = 0xffc0;
      if (iVar2 == 0x14) {
        local_10 = 0xff;
        local_c = 0;
      }
      break;
    case 0x9a3:
      iVar2 = 0x14;
LAB_00101bc8:
      local_10 = 0xffffff;
      local_c = 0xf000;
      if (iVar2 == 0x14) {
        local_10 = 0xffff;
        local_c = 0;
      }
      break;
    case 0x9a8:
      iVar2 = 0x14;
LAB_00101be8:
      local_10 = 0x3fffffff;
      local_c = 0;
      if (iVar2 == 0x14) {
        local_10 = 0xfffff;
      }
    }
  }
  else {
    switch(uVar1 & 0xffff) {
    case 0x96c:
      local_14 = 0xfc000000;
      break;
    case 0x971:
      iVar2 = 10;
      goto LAB_00101a3c;
    case 0x976:
      iVar2 = 10;
      goto LAB_00101a60;
    case 0x97b:
      iVar2 = 10;
      goto LAB_00101a88;
    case 0x980:
      iVar2 = 10;
      goto LAB_00101aac;
    case 0x985:
      iVar2 = 10;
      goto LAB_00101ad4;
    case 0x98a:
      iVar2 = 10;
      goto LAB_00101b00;
    case 0x98f:
      iVar2 = 10;
      goto LAB_00101b2c;
    case 0x994:
      iVar2 = 10;
      goto LAB_00101b52;
    case 0x999:
      iVar2 = 10;
      goto LAB_00101b78;
    case 0x99e:
      iVar2 = 10;
      goto LAB_00101ba2;
    case 0x9a3:
      iVar2 = 10;
      goto LAB_00101bc8;
    case 0x9a8:
      iVar2 = 10;
      goto LAB_00101be8;
    }
  }
switchD_00101c30_caseD_96d:
  func_0x000d8dd8(&DAT_0010e090,&local_14,10);
  func_0x000d8dd8(0x169fc0,&local_14,10);
  return;
}



/* FUNCTION FUN_00101c54 @ 00101c54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101c54(void)

{
  if (DAT_0010e46c == '\x01') {
    _DAT_40343004 = _DAT_40343004 & 0xfffffffe;
    func_0x000841f0("0x40343004:%x,%x",_DAT_40343004,_DAT_40506030);
  }
  return;
}



/* FUNCTION FUN_00101c88 @ 00101c88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101c88(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  if (DAT_0010df08 != 1) {
    DAT_0010e56a = 1;
  }
  _DAT_406000fc = _DAT_406000fc & 0xfffffffb;
  DAT_0010e524 = func_0x000ab848();
  DAT_0010e528 = param_2;
  switch(param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 8:
  case 9:
  case 0xb:
  case 0xc:
    uVar1 = 0;
    if (0x3fff < param_2) {
      _DAT_406000f8 = _DAT_406000f8 & 0xfff00000;
      uVar1 = 0x4000;
    }
    _DAT_406000f8 = param_2 & 0x3fff | uVar1 | _DAT_406000f8 & 0xfff00000 | 0x80000;
    break;
  case 6:
    _DAT_406000f8 = (param_2 | 0xffffc000) & 0xffff | _DAT_406000f8 & 0xfff00000 | 0x80000;
    break;
  case 7:
    func_0x000841f0("CTS:%x,%x \n",param_2,
                    (*(int *)(DAT_0010e5b0 + 0x28) - *(int *)(DAT_0010e5b0 + 0x34)) * 0x13 & 0xffff)
    ;
    _DAT_406000f8 = param_2 & 0x3fff | 0x8000 | _DAT_406000f8 & 0xfff00000 | 0x80000;
  }
  return;
}



/* FUNCTION FUN_00101dec @ 00101dec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101dec(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int local_28;
  int local_24;
  
  iVar2 = func_0x000d6950();
  local_24 = 0;
  local_28 = 0;
  DAT_0010e56a = 0;
  iVar3 = FUN_001017f0(1,1);
  uVar7 = (-(uint)(DAT_0010e46c != '\x02') & 0x19) + 2;
  if (iVar2 == 0) {
    uVar5 = 0xffff;
  }
  else {
    iVar6 = *(int *)(iVar2 + 4);
    bVar1 = *(byte *)(param_1 + 0x17);
    iVar2 = *(int *)(iVar2 + 8);
    func_0x000ab858(&local_24,&local_28);
    uVar5 = iVar6 - (local_24 + (uint)bVar1);
    uVar5 = (uVar5 * 0x80 + (uVar5 & 0xfffffff) * -3) * 5 + (iVar2 - local_28) >> 6;
    if (uVar7 <= uVar5) {
      uVar5 = uVar5 - uVar7;
    }
    if (0x10000 < uVar5) {
      uVar5 = 0xffff;
    }
  }
  iVar2 = FUN_0010166c();
  if (iVar3 == 0) {
    FUN_001017f0(0,1);
  }
  if ((DAT_0010e56c != '\0') && (DAT_0010e56b == '\x01')) {
    _DAT_40044100 = 0x8000000;
    DAT_0010e56b = '\x02';
    iVar2 = 0;
  }
  if ((10 < uVar5) && (iVar3 = FUN_001016d8(), iVar3 != 0)) {
    iVar3 = func_0x000b4b18();
    cVar4 = '\x06';
    if (iVar3 == 0) {
      cVar4 = (*(char *)(param_1 + 0x50) == '\x01') + '\x05';
    }
    if ((iVar2 == 0) && ((0xcf < uVar5 || (cVar4 == '\x06')))) {
      FUN_00101c88(cVar4,uVar5);
    }
  }
  *(undefined1 *)(param_1 + 0x4f) = 0;
  return;
}



/* FUNCTION FUN_00101ff8 @ 00101ff8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101ff8(int param_1)

{
  func_0x000841f0("mdll_rec:%x\n",param_1);
  if (param_1 != 0) {
    do {
    } while ((_DAT_40344080 & 4) == 0);
    _DAT_40344058 = _DAT_40344058 & 0xffc1ffff | 0x200000;
  }
  return;
}



/* FUNCTION FUN_00102058 @ 00102058 */

void FUN_00102058(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + '\x02';
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x40);
  iVar1 = func_0x000b4b18();
  if (iVar1 != 0) {
    uVar3 = *(int *)(param_1 + 4) + 0x18U & 0xfffffff;
    *(uint *)(param_1 + 4) = uVar3;
    iVar1 = 0x18;
    do {
      uVar4 = *(uint *)(param_1 + 4);
      FUN_00101548(param_1,*(undefined4 *)(param_1 + 0x10),0,uVar3,param_4);
      uVar3 = *(uint *)(param_1 + 4);
      if (uVar3 == uVar4) break;
      *(uint *)(param_1 + 4) = iVar1 + uVar4 & 0xfffffff;
      iVar1 = iVar1 + 0x18;
    } while (iVar1 != 0x90);
  }
  iVar1 = 0x4e2;
  do {
    iVar2 = func_0x000d6568(param_1);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x4e) = 0;
      return;
    }
    iVar2 = func_0x000d853c(*(undefined4 *)(param_1 + 0x10),iVar1);
    *(uint *)(param_1 + 4) = iVar2 + *(int *)(param_1 + 4) & 0xfffffff;
    *(uint *)(param_1 + 0xc) =
         (uint)*(ushort *)(param_1 + 0x4c) * 2 + *(int *)(param_1 + 0xc) & 0xfffffff;
    *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + DAT_000d917d;
    iVar1 = iVar1 + 0x4e2;
  } while (iVar1 != 0x186a);
  return;
}



/* FUNCTION FUN_00102104 @ 00102104 */

void FUN_00102104(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  
  if (*(char *)(param_1 + 0x4e) == '\0') {
    func_0x000d68b0(param_1,0,param_3,0,param_4);
    uVar1 = func_0x000ab848();
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 4) = uVar1;
    cVar3 = '\x04';
    do {
      iVar2 = func_0x000d6568(param_1);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x4e) = 0;
        return;
      }
      *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + 4U & 0xfffffff;
      *(uint *)(param_1 + 0xc) =
           (uint)*(ushort *)(param_1 + 0x4c) * 2 + *(int *)(param_1 + 0xc) & 0xfffffff;
      *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + DAT_000d917d;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
  }
  return;
}



/* FUNCTION FUN_0010216c @ 0010216c */

void FUN_0010216c(void)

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
    if (DAT_0010e5b0 == 0) goto LAB_00102196;
  }
  else if (DAT_0010e5b0 == 0) {
    return;
  }
  if (*(char *)(DAT_0010e5b0 + 0x4e) == '\0') {
    func_0x000d68b0(DAT_0010e5b0,0);
    func_0x000822d4(DAT_0010e5b0);
    DAT_0010e5b0 = 0;
  }
  else if (*(char *)(DAT_0010e5b0 + 0x4e) == '\x01') {
    *(undefined1 *)(DAT_0010e5b0 + 0x4e) = 2;
  }
  if ((uVar2 & 1) != 0) {
    return;
  }
LAB_00102196:
  enableIRQinterrupts();
  return;
}



/* FUNCTION FUN_001021c4 @ 001021c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001021c4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar3 = 0xc;
  if (DAT_0010e5b0 == 0) {
    DAT_0010e5b0 = func_0x0008218c(0x54,0,param_3,0,param_4);
    if (DAT_0010e5b0 == 0) {
      (*_DAT_00161990)(0,0,0);
      uVar3 = 0xc;
    }
    else {
      iVar4 = func_0x000ab848();
      iVar2 = DAT_0010e5b0;
      DAT_0010e510 = 0;
      DAT_0010e514 = 0;
      func_0x000800f0(DAT_0010e5b0,0,0x54);
      iVar6 = *param_1;
      *(int *)(iVar2 + 0x28) = iVar6;
      *(int *)(iVar2 + 0x30) = param_1[1];
      *(int *)(iVar2 + 0x3c) = param_1[3];
      *(int *)(iVar2 + 0x2c) = *param_1;
      iVar5 = param_1[2];
      *(int *)(iVar2 + 0x38) = iVar5;
      *(int *)(iVar2 + 0x34) = iVar5;
      *(short *)(iVar2 + 0x4c) = (short)(iVar6 << 4);
      *(undefined4 *)(iVar2 + 0x40) = 65000;
      *(undefined1 **)(iVar2 + 0x24) = &LAB_001020fc_1;
      *(undefined1 **)(iVar2 + 0x1c) = &LAB_00101f0c_1;
      *(undefined1 **)(iVar2 + 0x20) = &LAB_00104a48_1;
      *(undefined1 *)(iVar2 + 0x18) = 3;
      *(char *)(iVar2 + 0x16) = DAT_000d917e + '\x02';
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
      *(undefined2 *)(iVar2 + 0x14) = 0xa000;
      *(uint *)(iVar2 + 0xc) = (uint)*(ushort *)(iVar2 + 0x4c) * 2 + iVar4 & 0xfffffff;
      iVar4 = func_0x000d6568(iVar2);
      if (iVar4 == 0) {
        *(undefined1 *)(iVar2 + 0x4e) = 0;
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



/* FUNCTION FUN_001022cc @ 001022cc */

void FUN_001022cc(void)

{
  if ((DAT_0010e5b0 != 0) && (*(char *)(DAT_0010e5b0 + 0x4f) == '\x01')) {
    FUN_00101dec();
  }
  return;
}



/* FUNCTION entry_001022ec @ 001022ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001022ec(void)

{
  undefined1 uVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  
  func_0x0008805c();
  if (DAT_0010e460 != 1) {
    DAT_0010e460 = 2;
  }
  DAT_00162116 = (undefined1)DAT_0010e460;
  DAT_001620d4 = 0;
  DAT_0016211f = 0xb;
  DAT_00162120 = 0xb;
  DAT_001620d0 = 0;
  DAT_001620d1 = 0;
  DAT_001620d2 = 0x20;
  DAT_001620d3 = 0x10;
  DAT_0010e5b0 = 0;
  cVar5 = '\0';
  bVar2 = false;
  bVar3 = false;
  do {
    cVar5 = cVar5 + '\x01';
    if (cVar5 == '\x01') {
      iVar7 = FUN_001006b8(0xc);
      uVar6 = FUN_001006b8(0xd);
      uVar6 = uVar6 & 0xffff;
      func_0x000841f0("bd_addr:%x,%x\n",iVar7,uVar6);
    }
    else if (cVar5 == '\x02') {
      iVar7 = FUN_001006b8(7);
      uVar6 = FUN_001006b8(8);
      uVar6 = uVar6 & 0xffff;
      func_0x000841f0("wifimac_addr:%x,%x\n",iVar7,uVar6);
      bVar3 = true;
    }
    else {
      if (cVar5 != '\x03') goto LAB_00102354;
      iVar7 = CONCAT22(_DAT_081fc014,_DAT_081fc012);
      uVar6 = (uint)_DAT_081fc016;
      func_0x000841f0("flashmac_addr:%x,%x\n",iVar7,uVar6,_DAT_081fc018);
      bVar2 = true;
      bVar3 = false;
    }
  } while (uVar6 == 0 && iVar7 == 0);
  uVar1 = (undefined1)(uVar6 >> 8);
  if (bVar2) {
    _DAT_00161e7c =
         CONCAT13((char)((uint)iVar7 >> 0x10),
                  CONCAT12((char)((uint)iVar7 >> 0x18),CONCAT11((char)uVar6,uVar1)));
    _DAT_00161e80 = CONCAT11((char)iVar7,(char)((uint)iVar7 >> 8));
  }
  else {
    _DAT_00161e80 = CONCAT31(CONCAT21(DAT_00161e80_2,uVar1),(char)uVar6);
    _DAT_00161e7c = iVar7;
  }
  if (bVar3) {
    pcVar4 = &DAT_00161e7c;
    do {
      cVar5 = *pcVar4;
      *pcVar4 = cVar5 + '\x01';
      if ((char)(cVar5 + '\x01') != '\0') break;
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 != &DAT_00161e80);
  }
  func_0x000abe24(_DAT_00161e7c,_DAT_00161e80);
  func_0x000bbaa4(&DAT_00161e7c);
LAB_00102354:
  DAT_0010e0a4 = DAT_0010e0a4 & 0xdf;
  return;
}



/* FUNCTION entry_00102464 @ 00102464 */

void entry_00102464(int param_1,undefined4 param_2,byte *param_3)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_1 == 0) {
    DAT_0016211a = DAT_0016211a & 0xfb;
    DAT_0016211c = DAT_0016211c & 0xbd;
    func_0x0009053c(0,param_2,param_3);
  }
  else {
    func_0x0009053c();
    if (param_1 == 2) {
      *param_3 = *param_3 & 0xf3;
      param_3[1] = param_3[1] & 0xfe;
    }
  }
  if ((DAT_0010e5b0 == 0) && (DAT_0010df08 < 2)) {
    local_14 = 0;
    local_24 = 0x5c;
    local_20 = 0x66;
    local_1c = func_0x000d853c(35000,0x271);
    local_18 = func_0x000d853c(0x4074,0x271);
    FUN_001021c4(&local_24);
  }
  return;
}



/* FUNCTION FUN_00102514 @ 00102514 */

bool FUN_00102514(int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(char *)(*(int *)(&DAT_0016a264 + param_1 * 4) + 0x187) == '\x01') {
    bVar1 = *(char *)(*(int *)(&DAT_0016a264 + param_1 * 4) + 0x189) == '\x01';
  }
  return bVar1;
}



/* FUNCTION FUN_0010253c @ 0010253c */

char FUN_0010253c(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  cVar1 = '\0';
  do {
    if (*(int *)(iVar2 * 4 + 0x162738) != 0) {
      cVar1 = cVar1 + '\x01';
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 7);
  return cVar1;
}



/* FUNCTION entry_00102560 @ 00102560 */

char entry_00102560(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte local_14 [4];
  
  uVar3 = param_3 >> 8;
  iVar4 = *(int *)(&DAT_0016a264 + uVar3 * 4);
  uVar2 = func_0x00082794(param_3);
  if (uVar2 == 1) {
    if (*(char *)(iVar4 + 0x4c) == '\0') {
      if (*(char *)(iVar4 + 0x4b) != '\0') {
        *(undefined1 *)(iVar4 + 0x4b) = 0;
      }
      if (*(char *)(iVar4 + 0x4f) == '\0') {
        local_14[0] = *(byte *)(iVar4 + 0x36) & 1 | 0x3e;
        local_14[1] = 0;
        func_0x000a99c8(uVar3 & 0xff,local_14);
        func_0x000841f0("INCR_PWR_REQ\n");
        func_0x000826d4(param_3,0x59);
        cVar1 = '\0';
      }
      else {
        local_14[0] = *(byte *)(iVar4 + 0x36) | 0xfe;
        local_14[1] = 0x1f;
        local_14[2] = 1;
        func_0x000a99c8(uVar3 & 0xff);
        func_0x000841f0("PWR_CTRL_REQ\n");
        func_0x0009a1b4(param_3);
        func_0x000826d4(param_3,0x58);
        cVar1 = '\0';
      }
    }
    else {
      func_0x000841f0("remote_max_pwr\n");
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



/* FUNCTION FUN_0010263c @ 0010263c */

void FUN_0010263c(uint param_1,int param_2,undefined4 param_3,int param_4,byte param_5)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  
  uVar1 = (uint)param_5;
  if (param_1 < 0x4f) {
    if (uVar1 == 0xff) {
      uVar1 = (uint)(byte)(&DAT_0010e6c1)[param_1];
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
      if ((&DAT_0010e75f)[param_1] == '\x01') {
        cVar3 = cVar3 + '\x02';
      }
      (&DAT_0010e75f)[param_1] = 1;
      cVar3 = *(char *)(param_1 + 0x16a468) - cVar3;
      if (cVar3 < -6) {
        *(undefined1 *)(param_1 + 0x16a468) = 0xfa;
      }
      else {
        *(char *)(param_1 + 0x16a468) = cVar3;
      }
    }
    else {
      (&DAT_0010e623)[param_1] = (char)param_4;
      (&DAT_0010e5d4)[param_1] = (char)((char)(&DAT_0010e5d4)[param_1] + param_4 >> 1);
      (&DAT_0010e6c1)[param_1] = (char)uVar1;
      (&DAT_0010e672)[param_1] = (byte)((int)((byte)(&DAT_0010e672)[param_1] + uVar1) >> 1);
      (&DAT_0010e75f)[param_1] = 0;
      cVar2 = cVar2 + *(char *)(param_1 + 0x16a468);
      if (cVar2 < '\a') {
        *(char *)(param_1 + 0x16a468) = cVar2;
      }
      else {
        *(undefined1 *)(param_1 + 0x16a468) = 6;
      }
    }
    *(undefined4 *)((param_1 + 2) * 4 + 0x16a324) = param_3;
  }
  return;
}



/* FUNCTION entry_00102730 @ 00102730 */

undefined4 entry_00102730(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  byte *pbVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  pcVar9 = &DAT_00169ea4;
  uVar10 = 0;
  bVar6 = false;
  do {
    if ((*pcVar9 == '\x03') && (pcVar9[1] == '\0')) {
      func_0x00082068(0x608,(uVar10 & 0xff) << 8 | 1,0);
      bVar6 = true;
    }
    uVar10 = uVar10 + 1;
    pcVar9 = pcVar9 + 9;
  } while (uVar10 != 7);
  if (bVar6) {
    iVar1 = func_0x000ab848();
    iVar2 = func_0x00090864();
    iVar3 = func_0x000abe88();
    uVar10 = 0;
    do {
      uVar12 = uVar10 & 7;
      uVar11 = (uVar10 & 0x7ff) >> 3;
      if (((int)(uint)*(byte *)(iVar2 + uVar11) >> uVar12) << 0x1f < 0) {
        iVar4 = func_0x0009084c();
        if (iVar4 != 0) {
          if ((iVar1 - *(int *)(iVar3 + uVar10 * 4) & 0xfffffffU) < 0x3200) {
            if (*(char *)(iVar3 + 0x13c + uVar10) < -1) {
              *(byte *)(uVar11 + 0x16a010) = *(byte *)(uVar11 + 0x16a010) & ~(byte)(1 << uVar12);
              goto LAB_00102868;
            }
            *(byte *)(uVar11 + 0x16a010) = *(byte *)(uVar11 + 0x16a010) | (byte)(1 << uVar12);
          }
          else {
            *(undefined1 *)(iVar3 + 0x13c + uVar10) = 0;
          }
        }
        pbVar7 = (byte *)(uVar11 + 0x169fca);
        iVar4 = 0;
        do {
          if (((int)(uint)*pbVar7 >> (uVar10 & 6) & 3U) == 3) {
            *(byte *)(uVar11 + 0x16a010) = *(byte *)(uVar11 + 0x16a010) & ~(byte)(1 << uVar12);
            if (iVar4 != 7) goto LAB_00102868;
            break;
          }
          iVar4 = iVar4 + 1;
          pbVar7 = pbVar7 + 10;
        } while (iVar4 != 7);
        if ((uVar12 - 2 < 2) || (uVar12 - 5 < 2)) {
          if (32000 < (iVar1 - *(int *)(iVar3 + uVar10 * 4) & 0xfffffffU)) {
LAB_00102954:
            *(byte *)(uVar11 + 0x16a010) = *(byte *)(uVar11 + 0x16a010) | (byte)(1 << uVar12);
          }
        }
        else if (64000 < (iVar1 - *(int *)(iVar3 + uVar10 * 4) & 0xfffffffU)) goto LAB_00102954;
      }
      else {
        *(byte *)(uVar11 + 0x16a010) = *(byte *)(uVar11 + 0x16a010) & ~(byte)(1 << uVar12);
      }
LAB_00102868:
      uVar10 = uVar10 + 1;
    } while (uVar10 != 0x4f);
    uVar10 = func_0x000842b8(0x16a010);
    if (uVar10 < 0x14) {
      uVar11 = 0;
      iVar1 = 0;
      do {
        uVar12 = func_0x000d8f48();
        uVar12 = uVar12 & 0x7f;
        if (0x4e < uVar12) {
          uVar12 = uVar12 - 0x4f;
        }
        uVar8 = uVar12 >> 3;
        if ((-1 < ((int)(uint)*(byte *)(uVar8 + 0x16a010) >> (uVar12 & 7)) << 0x1f) &&
           (((int)(uint)*(byte *)(iVar2 + uVar8) >> (uVar12 & 7)) << 0x1f < 0)) {
          uVar11 = uVar11 + 1 & 0xff;
          if (((byte)(&DAT_0010e672)[uVar12] < 0x19) ||
             ((((0x14 - uVar10 & 0xff) <= uVar11 && ((byte)(&DAT_0010e672)[uVar12] < 0x21)) ||
              (0x13 < uVar11)))) {
            *(byte *)(uVar8 + 0x16a010) = *(byte *)(uVar8 + 0x16a010) | (byte)(1 << (uVar12 & 7));
            iVar1 = iVar1 + 1;
          }
        }
      } while (iVar1 < (int)(0x14 - uVar10));
    }
    uVar5 = func_0x000842b8(0x16a010);
    func_0x000841f0("afhto:%x\n",uVar5);
    func_0x00081e68(0x50a,0,200);
  }
  else {
    DAT_0016a01a = 0;
  }
  return 0;
}



/* FUNCTION entry_00102984 @ 00102984 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool entry_00102984(uint param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  undefined2 extraout_r1;
  undefined2 extraout_r1_00;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  uint local_40;
  
  iVar11 = *(int *)(param_1 * 4 + 0x162738);
  bVar1 = *(byte *)(iVar11 + 0xa6);
  uVar9 = *(uint *)(iVar11 + 0x50);
  iVar10 = param_1 * 0x62;
  iVar13 = *(int *)(iVar10 + 0x4061654a);
  uVar7 = *(ushort *)(iVar10 + 0x4061654e) & 0x3ff;
  iVar10 = *(int *)(iVar10 + 0x406164fa);
  local_40 = param_2;
  if (0x4e1 < uVar9) goto LAB_00102a16;
  uVar6 = iVar13 - param_2 & 0xfffffff;
  if (uVar6 < 0x8000001) {
    uVar12 = iVar13 - param_2 & 0xfffffff;
    if (*(char *)(iVar11 + 0xa1) != '\0') goto LAB_001029fe;
  }
  else {
    uVar12 = -(param_2 - iVar13 & 0xfffffff);
    if (*(char *)(iVar11 + 0xa1) == '\0') {
      if ((int)uVar12 < 0) {
        (*_DAT_00161990)(0,0,0);
        goto LAB_00102a16;
      }
    }
    else {
LAB_001029fe:
      if ((int)uVar12 < 0) goto LAB_00102a16;
    }
  }
  uVar6 = uVar6 >> 2;
  if (uVar6 != 0) {
    local_40 = uVar6 * 4 + param_2 & 0xfffffff;
  }
LAB_00102a16:
  uVar6 = (iVar10 - iVar13) + local_40 & 0xfffffff;
  uVar12 = 0x1e8 - uVar7;
  if ((int)uVar12 < 0) {
    uVar12 = 0x459 - uVar7;
    uVar6 = uVar6 + 1 & 0xfffffff;
  }
  *(uint *)(iVar11 + 0x78) = uVar6;
  *(short *)(iVar11 + 0x82) = (short)uVar12;
  *(char *)(iVar11 + 0xa6) = (char)(-uVar6 & 3);
  *(undefined4 *)(iVar11 + 0x50) = 0x34;
  *(uint *)(iVar11 + 8) = uVar12;
  if ((0x34 < uVar9) && (*(char *)(iVar11 + 0x17) != '\0')) {
    *(char *)(iVar11 + 0x17) = (400 < uVar12) + '\x05';
  }
  if ((-uVar6 & 3) != (uint)bVar1) {
    if (*(char *)(iVar11 + 0xa1) == '\x03') {
      *(uint *)(iVar11 + 0xc4) =
           (*(int *)(iVar11 + 0xc4) + *(int *)(iVar11 + 0x74)) - uVar6 & 0xfffffff;
      puVar4 = (undefined2 *)func_0x00081fe8(0x633,param_1 << 8 | 1,0xff,2);
      uVar7 = *(uint *)(iVar11 + 0xc4);
      sVar3 = *(short *)(iVar11 + 0xcc);
      if (sVar3 == 0) {
        (*_DAT_00161990)(0,0,0);
      }
      func_0x000d8648(uVar7 >> 1,sVar3);
      *puVar4 = extraout_r1;
      func_0x0008203c(puVar4);
    }
    uVar7 = 1;
    do {
      iVar13 = *(int *)(&DAT_00162754 + (uVar7 & 0xff) * 4);
      if ((iVar13 != 0) && (*(byte *)(iVar13 + 0x46) == param_1)) {
        uVar9 = *(int *)(iVar13 + 0x34) - uVar6 & 0xfffffff;
        *(uint *)(iVar13 + 0x34) = uVar9;
        *(uint *)(iVar13 + 0x34) = uVar9 + *(int *)(iVar11 + 0x74) & 0xfffffff;
        uVar9 = *(int *)(iVar13 + 4) - uVar6 & 0xfffffff;
        *(uint *)(iVar13 + 4) = uVar9;
        *(uint *)(iVar13 + 4) = uVar9 + *(int *)(iVar11 + 0x74) & 0xfffffff;
        *(uint *)(iVar13 + 8) = uVar12;
        puVar5 = (undefined1 *)func_0x00081fe8(0x634,param_1 << 8 | 1,0xff,4);
        *puVar5 = *(undefined1 *)(iVar13 + 0x47);
        uVar9 = *(uint *)(iVar13 + 0x34);
        cVar2 = *(char *)(iVar13 + 0x42);
        if (cVar2 == '\0') {
          (*_DAT_00161990)(0,0,0);
        }
        func_0x000d8648(uVar9 >> 1,cVar2);
        *(undefined2 *)(puVar5 + 2) = extraout_r1_00;
        func_0x0008203c(puVar5);
      }
      bVar14 = uVar7 != 0;
      uVar7 = uVar7 - 1;
    } while (bVar14);
  }
  *(uint *)(iVar11 + 0x74) = uVar6;
  *(short *)(iVar11 + 0x84) = (short)uVar12;
  if (*(char *)(iVar11 + 0xa1) == '\x04') {
    iVar13 = *(ushort *)(iVar11 + 0x80) - uVar12;
    uVar8 = (ushort)(iVar13 >> 0x1f);
    uVar8 = (short)iVar13 + uVar8 ^ uVar8;
    if (0x139 < (short)uVar8) {
      uVar8 = 0x271 - uVar8;
    }
    if (3 < (short)uVar8) {
      local_40 = local_40 + *(int *)(iVar11 + 0x78);
      if (((**(int **)(iVar11 + 0xe8) - local_40 & 0xfffffff) < 0x8000001) &&
         (100 < (**(int **)(iVar11 + 0xe8) - (local_40 & 0xfffffff) & 0xfffffff))) {
        func_0x00082068(0x62e,param_1 << 8 | 1,0xff);
      }
    }
  }
  return (uint)*(byte *)(iVar11 + 0xa6) != (uint)bVar1;
}



/* FUNCTION FUN_00102c64 @ 00102c64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00102c64(int param_1,int param_2,int param_3)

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
  
  iVar18 = *(int *)(param_1 * 4 + 0x162738);
  uVar12 = param_3 - 1U & 0xff;
  if (param_3 != 0) {
    uVar13 = param_1 << 8 | 1;
    do {
      iVar10 = func_0x000ab30c(param_1);
      if (iVar10 == 0) break;
      iVar10 = (uint)DAT_0016a4ca * 0xe;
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
LAB_00102d76:
        func_0x000ab2b4();
        uVar11 = _DAT_4060010c;
        uVar8 = (*_DAT_0016927c)(uVar4);
        FUN_0010263c(uVar14,0,param_2,uVar8,uVar11 >> 8 & 0xff);
      }
      else {
        *(int *)(iVar18 + 0x6c) = param_2;
        if ((uVar2 & 7) != 0) {
          sVar6 = (*_DAT_0016927c)(uVar4);
          *(short *)(iVar18 + 0x98) = *(short *)(iVar18 + 0x98) + sVar6;
          *(char *)(iVar18 + 0x9a) = *(char *)(iVar18 + 0x9a) + '\x01';
        }
        if ((int)(uVar17 << 0x1e) < 0) goto LAB_00102d76;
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
                      uVar1 = *(ushort *)((uint)DAT_0016a4ca * 0xe + 0x4061699c);
                      uVar11 = (uVar11 & 0x1fff) >> 3;
                      puVar9 = (undefined1 *)func_0x00081fe8(0x627,uVar13,0xff,uVar11 + 1);
                      *puVar9 = (char)uVar11;
                      func_0x000d8dd8(puVar9 + 1,uVar1 + 0x40610000,uVar11);
                      func_0x0008203c(puVar9);
                    }
                    else if (((*(int *)(iVar18 + 0xec) == 0) && (uVar16 - 1 < 2)) &&
                            (uVar11 = (uVar11 & 0x1fff) >> 3, uVar11 != 0)) {
                      puVar7 = (undefined2 *)func_0x00081fe8(0x629,uVar13,0xff,4);
                      *puVar7 = *(undefined2 *)(&DAT_4061699a + (uint)DAT_0016a4ca * 0xe);
                      puVar7[1] = (ushort)((uVar2 & 7) == 0) * 0x4000 |
                                  (ushort)(uVar16 << 0xc) |
                                  ((ushort)puVar7[1] >> 10 & 3) << 10 | (ushort)uVar11;
                      func_0x0008203c();
                      *(undefined2 *)(&DAT_4061699a + (uint)DAT_0016a4ca * 0xe) = 0;
                    }
                  }
                  goto LAB_00102e68;
                }
                func_0x00082068(0x62a,uVar13,0xff);
              }
              goto LAB_00102d76;
            }
          }
        }
LAB_00102e68:
        func_0x000ab2b4();
        uVar11 = _DAT_4060010c;
        uVar8 = (*_DAT_0016927c)(uVar4);
        FUN_0010263c(uVar14,1,param_2,uVar8,uVar11 >> 8 & 0xff);
      }
      uVar12 = uVar12 - 1 & 0xff;
    } while (uVar12 != 0xff);
  }
  puVar15 = (ushort *)(param_1 * 0x62 + 0x4061650e);
  *puVar15 = *puVar15 & 0xff7f;
  iVar10 = func_0x0008c25c();
  if (((iVar10 != 0) && (_DAT_4061699a == 0)) &&
     ((_DAT_406169a8 == 0 && ((_DAT_406169b6 == 0 && (_DAT_406169c4 == 0)))))) {
    *puVar15 = *puVar15 & 0xff7f | 0x80;
  }
  if (((0x96 < *(byte *)(iVar18 + 0x9a)) && (*(int *)(iVar18 + 0xec) == 0)) &&
     (*(char *)(iVar18 + 0xac) != '\0')) {
    *(undefined1 *)(iVar18 + 0x9b) = 0;
    if (((int)((uint)DAT_00162119 << 0x1d) < 0) && (DAT_0010e4dc != '\0')) {
      func_0x00082068(0x62f,param_1 << 8 | 1,0xff);
      cVar5 = func_0x000d8650((int)*(short *)(iVar18 + 0x98),*(undefined1 *)(iVar18 + 0x9a));
      *(char *)(iVar18 + 0x9b) = cVar5 - DAT_0016928f;
      DAT_0010e4dc = DAT_0010e4dc + -1;
    }
    *(undefined1 *)(iVar18 + 0x9a) = 0;
    *(undefined2 *)(iVar18 + 0x98) = 0;
  }
  return;
}



/* FUNCTION entry_00102ffc @ 00102ffc */

void entry_00102ffc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00102514();
  if (iVar1 == 0) {
    DAT_00162119 = DAT_00162119 & 0xfb;
    FUN_00102c64(param_1,param_2,param_3);
    DAT_00162119 = DAT_00162119 | 4;
  }
  else {
    FUN_00102c64(param_1,param_2,param_3);
  }
  iVar1 = *(int *)(param_1 * 4 + 0x162738);
  if (4 < *(byte *)(iVar1 + 0xa7)) {
    *(undefined1 *)(iVar1 + 0xa7) = 4;
  }
  iVar2 = FUN_001016d8();
  if ((iVar2 != 0) && (iVar2 = func_0x000b4b18(), iVar2 == 0)) {
    if ((*(char *)(iVar1 + 0x9f) == '\0') &&
       ((*(char *)(iVar1 + 0xa7) == '\0' && (*(char *)(iVar1 + 0xaa) != '\0')))) {
      *(undefined1 *)(iVar1 + 0xa7) = 1;
    }
    if (*(char *)(iVar1 + 0xa8) != '\0') {
      DAT_0010e4e4 = func_0x000ab848();
    }
    DAT_0010e4e0 = *(undefined4 *)(iVar1 + 4);
  }
  return;
}



/* FUNCTION FUN_001030b0 @ 001030b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001030b0(void)

{
  _DAT_40343004 = 0xa000c1;
  _DAT_4058000c = 0x307f0014;
  return;
}



/* FUNCTION FUN_001030e0 @ 001030e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001030e0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_0010e594 != '\x01') {
    if (param_1 == 1) {
      iVar1 = func_0x000ab848();
      if (DAT_0010e595 == '\0') {
        DAT_0010e595 = '\x01';
        DAT_0010e598 = iVar1;
        if (((DAT_0010e596 != '\x01') && (iVar1 = FUN_0010166c(), iVar1 == 0)) &&
           (iVar1 = FUN_001016a8(), iVar1 == 0)) {
          FUN_001030b0();
        }
      }
      else {
        uVar2 = iVar1 - DAT_0010e598 & 0xfffffff;
        if (DAT_0010e596 == '\0') {
          if (0x23 < uVar2) {
            DAT_0010e596 = '\x01';
            DAT_0010e595 = '\0';
            _DAT_40343004 = 0xa000c0;
            DAT_0010e598 = iVar1;
          }
        }
        else if ((DAT_0010e596 == '\x01') && (0x3b < uVar2)) {
          DAT_0010e596 = '\0';
          DAT_0010e595 = '\x01';
          DAT_0010e598 = iVar1;
          iVar1 = FUN_0010166c();
          if ((iVar1 == 0) && (iVar1 = FUN_001016a8(), iVar1 == 0)) {
            FUN_001030b0();
          }
        }
      }
    }
    else if (param_1 == 2) {
      if ((DAT_0010e595 == '\x01') || (param_2 != 0)) {
        DAT_0010e595 = '\0';
        DAT_0010e596 = '\0';
        DAT_0010e598 = -1;
        _DAT_40343004 = 0xa000c0;
      }
    }
    else {
      (*_DAT_00161990)(0,0,0);
    }
  }
  return;
}



/* FUNCTION FUN_001031b4 @ 001031b4 */

undefined1 FUN_001031b4(int param_1,uint param_2,ushort *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = *(int *)(param_1 * 4 + 0x162738);
  if (*(char *)(iVar4 + 0xab) == '\0') {
    uVar5 = 0;
    uVar6 = 0;
    do {
      uVar2 = uVar5 & 0xff;
      if (((int)(uint)*(byte *)(iVar4 + 0x9c) >> (uVar5 & 0xff) & 1U) != 0) {
        if (param_2 <= *(ushort *)(uVar5 * 2 + 0xdc92c)) break;
        uVar6 = uVar2;
      }
      uVar2 = uVar6;
      uVar5 = uVar5 + 1;
      uVar6 = uVar2;
    } while (uVar5 != 6);
    uVar1 = *(undefined1 *)(uVar2 + 0xdc938);
    uVar6 = (uint)*(ushort *)(uVar2 * 2 + 0xdc92c);
    if (param_2 < uVar6) {
      uVar6 = param_2;
    }
    *param_3 = (ushort)uVar6;
  }
  else {
    if (0x2a7 < param_2) {
      param_2 = 0x2a7;
    }
    uVar5 = 0;
    uVar6 = 0;
    do {
      uVar2 = uVar5 & 0xff;
      if (((int)(uint)*(byte *)(iVar4 + 0x9d) >> (uVar5 & 0xff) & 1U) != 0) {
        if ((param_2 & 0xffff) <= (uint)*(ushort *)(uVar5 * 2 + 0xdc940)) break;
        uVar6 = uVar2;
      }
      uVar2 = uVar6;
      uVar5 = uVar5 + 1;
      uVar6 = uVar2;
    } while (uVar5 != 7);
    uVar1 = *(undefined1 *)(uVar2 + 0xdc950);
    uVar3 = *(ushort *)(uVar2 * 2 + 0xdc940);
    if ((param_2 & 0xffff) < (uint)uVar3) {
      uVar3 = (ushort)param_2;
    }
    *param_3 = uVar3;
  }
  return uVar1;
}



/* FUNCTION entry_0010326c @ 0010326c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010326c(int param_1,int param_2)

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
  
  iVar8 = *(int *)(param_1 * 4 + 0x162738);
  if (*(byte *)(iVar8 + 0xaf) < 2) {
    uVar6 = param_1 << 8;
    do {
      uVar10 = (uint)*(byte *)(iVar8 + 0x9e) * 2 + (uint)*(byte *)(iVar8 + 0xae) & 0xff;
      iVar3 = func_0x000848cc(iVar8 + 0x40);
      if (iVar3 == 0) {
        psVar7 = *(short **)(iVar8 + 0xec);
        if ((psVar7 == (short *)0x0) || ((char)psVar7[5] != '\0')) {
          if (*(char *)(iVar8 + 0xac) == '\0') break;
          sVar2 = *(short *)(iVar8 + 0x96);
          uVar11 = 1;
          if (sVar2 == 0) {
            while (iVar3 = func_0x000848cc(iVar8 + 0x48), iVar3 != 0) {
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
                goto LAB_001034a0;
              }
              puVar4 = (undefined1 *)func_0x00081fe8(0x62b,uVar6 | 1,0xff,1);
              *puVar4 = 1;
              func_0x0008203c();
              func_0x0008c228(*(undefined2 *)(iVar3 + 8));
            }
            uVar11 = 1;
LAB_001034a0:
            sVar2 = *(short *)(iVar8 + 0x96);
            if (sVar2 == 0) break;
          }
          sVar2 = FUN_001031b4(param_1,sVar2,local_2a);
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



/* FUNCTION FUN_001034f8 @ 001034f8 */

/* WARNING: Removing unreachable block (ram,0x00103522) */
/* WARNING: Removing unreachable block (ram,0x0010356a) */
/* WARNING: Removing unreachable block (ram,0x00103580) */
/* WARNING: Removing unreachable block (ram,0x00103586) */
/* WARNING: Removing unreachable block (ram,0x00103550) */
/* WARNING: Removing unreachable block (ram,0x001035ce) */
/* WARNING: Removing unreachable block (ram,0x00103618) */
/* WARNING: Removing unreachable block (ram,0x00103600) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001034f8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x162738);
  if ((*(int *)(iVar1 + 0x90) == 0) && (*(int *)(iVar1 + 0x8c) != 0)) {
    (*_DAT_00161990)(0,0,0);
  }
  return;
}



/* FUNCTION FUN_00103688 @ 00103688 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00103688(void)

{
  return _DAT_00162724 != 0 || _DAT_00162718 != 0;
}



/* FUNCTION FUN_001036a4 @ 001036a4 */

void FUN_001036a4(void)

{
  func_0x000a99c8();
  return;
}



/* FUNCTION FUN_001036fc @ 001036fc */

void FUN_001036fc(uint param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1 >> 8;
  iVar3 = *(int *)(&DAT_0016a264 + uVar2 * 4);
  if (*(char *)(iVar3 + 0x36) == '\0') {
    func_0x000b5ad4(param_1 >> 8 & 0xff);
  }
  if (*(char *)(uVar2 * 0x3c + 0x16a0cd) != '\0') {
    puVar1 = (undefined1 *)func_0x00081fe8(0x1103,0,0x14,8,param_4);
    *puVar1 = param_2;
    *(short *)(puVar1 + 2) = (short)(param_1 >> 8) + 0x80;
    *(undefined2 *)(puVar1 + 6) = 0;
    puVar1[4] = *(undefined1 *)(iVar3 + 0x3c);
    func_0x000d3ca8();
    *(undefined1 *)(uVar2 * 0x3c + 0x16a0cd) = 0;
  }
  func_0x000826d4(param_1,1);
  return;
}



/* FUNCTION entry_00103774 @ 00103774 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00103774(uint param_1,uint param_2,uint param_3,uint param_4,ushort param_5,
                   ushort param_6)

{
  undefined2 uVar1;
  undefined1 uVar2;
  uint uVar3;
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
  iVar11 = *(int *)(&DAT_0016a264 + uVar10 * 4);
  func_0x00081f58(0x605,param_1);
  if (((((param_4 - 6 & 0xffff) < 0x53b) && (-1 < (int)((param_3 | param_4) << 0x1f))) &&
      (param_3 < param_4)) &&
     (((uVar8 != 0 && (uVar8 <= param_4 >> 1)) &&
      ((uVar9 < 0x29 && ((uVar9 + uVar8) * 2 < param_4)))))) {
    iVar4 = func_0x00082794(param_1);
    if (iVar4 == 1) {
      *(undefined1 *)(uVar10 * 0x3c + 0x16a0cd) = 0;
    }
    iVar4 = uVar10 * 0x3c;
    uVar1 = (undefined2)param_4;
    *(undefined2 *)(iVar4 + 0x16a0c0) = uVar1;
    *(undefined2 *)(iVar4 + 0x16a0c2) = uVar1;
    *(ushort *)(iVar4 + 0x16a0c8) = param_5;
    *(undefined2 *)(iVar4 + 0x16a0c4) = uVar1;
    *(short *)(iVar4 + 0x16a0c6) = (short)param_3;
    *(ushort *)(iVar4 + 0x16a0ca) = param_6;
    *(char *)(iVar4 + 0x16a0cc) = (char)param_2;
    local_60 = 0;
    uVar2 = (undefined1)(param_1 >> 8);
    if (*(char *)(iVar11 + 0x36) == '\x01') {
      local_60 = func_0x000b3738(uVar2);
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
      param_3 = func_0x000a9448(param_3,param_4,local_60);
    }
    uVar7 = local_58;
    local_50 = param_3;
    if (*(char *)(iVar11 + 0x36) == '\x01') {
      iVar4 = local_58 - 1;
      if (local_58 == 0) {
        (*_DAT_00161990)(0,0);
      }
      func_0x000d8648(iVar4 + param_3,uVar7);
      local_35 = local_35 ^ 1;
      local_40 = local_40 + 3;
      local_3c = local_3c + 3;
      local_54 = local_54 + 3;
      local_50 = extraout_r1_01;
    }
    local_30 = local_50;
    local_2c = local_50;
    local_34 = local_58;
    iVar5 = func_0x000d7dfc(&local_58);
    iVar4 = 0;
    if (iVar5 != 0) {
      iVar4 = func_0x00082794(param_1);
      if (iVar4 == 1) {
        iVar4 = func_0x000d7d20(&local_48);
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
    *(uint *)(iVar5 + 0x16a0e8) = local_30;
    *(uint *)(iVar5 + 0x16a0e4) = local_34;
    *(int *)(iVar5 + 0x16a0ec) = local_40;
    *(int *)(iVar5 + 0x16a0f0) = local_3c;
    *(short *)(iVar5 + 0x16a0f4) = local_38;
    *(undefined4 *)(iVar5 + 0x16a0f8) = 0;
    *(undefined1 *)(iVar5 + 0x16a0f6) = 0;
    if (*(char *)(iVar11 + 0x36) == '\0') {
      uVar7 = local_30 & 0xffff;
    }
    else {
      uVar7 = func_0x000a9478(local_30 & 0xffff,local_34 & 0xffff,local_60);
    }
    uVar3 = local_34;
    *(short *)(uVar10 * 0x3c + 0x16a0c6) = (short)uVar7;
    if (*(char *)(iVar11 + 0x36) == '\x01') {
      if (local_34 == 0) {
        (*_DAT_00161990)(0,0);
      }
      func_0x000d8648(uVar7 + 1,uVar3);
      *(undefined2 *)(uVar10 * 0x3c + 0x16a0c6) = extraout_r1;
    }
    if (*(short *)(iVar11 + 0x364) != -1) {
      iVar5 = func_0x00099984(uVar2);
      uVar7 = local_34;
      if (iVar5 == 0) {
        (*_DAT_00161990)(0,0);
      }
      func_0x000d8648(uVar7,iVar5);
      if (extraout_r1_02 == 0) {
        uVar7 = (uint)*(ushort *)(uVar10 * 0x3c + 0x16a0c6);
        uVar6 = func_0x00099a20(uVar2,uVar7,uVar7 + (local_2c - local_30) & 0xffff);
        uVar7 = local_34;
        if (local_34 == 0) {
          (*_DAT_00161990)(0,0);
        }
        func_0x000d8648(uVar6,uVar7);
        *(undefined2 *)(uVar10 * 0x3c + 0x16a0c6) = extraout_r1_00;
      }
    }
    if (iVar4 == 1) {
      func_0x000a9a6e(uVar2,0x17,0x20,*(undefined1 *)(iVar11 + 0x39));
      FUN_001036fc(param_1,0x20);
    }
    else if (iVar4 == 2) {
      if (*(char *)(iVar11 + 0x36) == '\0') {
        func_0x000b3428(uVar2,*(undefined2 *)(uVar10 * 0x3c + 0x16a0c6),param_4,uVar8,uVar9,
                        (param_2 & 3) >> 1);
      }
      FUN_001036a4(uVar2);
      func_0x0009a1b4(param_1);
      func_0x000826d4(param_1,0x2e);
    }
    else if (iVar4 == 0) {
      func_0x000a9a30(uVar2,0x17,*(undefined1 *)(iVar11 + 0x39));
      func_0x000826d4(param_1,0x2f);
    }
    else {
      (*_DAT_00161990)(0,0);
    }
  }
  else {
    func_0x000a9a6e(param_1 >> 8 & 0xff,0x17,0x12,*(undefined1 *)(iVar11 + 0x39));
  }
  return;
}



/* FUNCTION entry_00103ae0 @ 00103ae0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00103ae0(uint param_1,uint param_2,uint param_3,uint param_4,undefined2 param_5)

{
  short sVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined2 extraout_r1;
  undefined2 extraout_r1_00;
  int iVar5;
  int extraout_r1_01;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  short local_30;
  undefined1 local_2e;
  byte local_2d;
  uint local_2c;
  uint local_28;
  int local_24;
  
  uVar6 = param_1 >> 8;
  iVar7 = *(int *)(&DAT_0016a264 + uVar6 * 4);
  iVar5 = uVar6 * 0x3c;
  *(short *)(iVar5 + 0x16a0c0) = (short)param_2;
  *(short *)(iVar5 + 0x16a0c2) = (short)param_3;
  *(short *)(iVar5 + 0x16a0c8) = (short)param_4;
  *(undefined2 *)(iVar5 + 0x16a0ca) = param_5;
  uVar8 = 0;
  if (*(char *)(iVar7 + 0x36) == '\x01') {
    uVar8 = func_0x000b3738(uVar6 & 0xff);
  }
  *(undefined1 *)(uVar6 * 0x3c + 0x16a0cc) = 0;
  iVar5 = func_0x000ab848();
  if ((int)((iVar5 + uVar8) * 0x10) < 0) {
    *(undefined1 *)(uVar6 * 0x3c + 0x16a0cc) = 2;
  }
  local_38 = param_4;
  if (2 < param_4) {
    local_38 = 2;
  }
  local_34 = param_4 << 1;
  local_2e = 0;
  sVar1 = (short)(param_1 >> 8) + 0x80;
  local_2d = (byte)(uVar8 >> 1) & 1;
  local_40 = param_3;
  local_3c = param_2;
  local_30 = sVar1;
  if (*(short *)(iVar7 + 0x364) != -1) {
    local_40 = param_3;
    local_3c = param_2;
    uVar2 = func_0x00099984(uVar6 & 0xff);
    if (uVar2 < local_40) {
      iVar5 = func_0x000d853c(local_40,uVar2);
      uVar2 = (iVar5 + 1) * uVar2 & 0xffff;
    }
    if (uVar2 <= local_3c) {
      local_40 = uVar2;
      local_3c = uVar2;
    }
  }
  if (*(char *)(iVar7 + 0x36) == '\x01') {
    local_2d = local_2d ^ 1;
    local_38 = local_38 + 3;
    local_34 = local_34 + 3;
  }
  iVar5 = func_0x000d7d20(&local_40);
  if (iVar5 == 0) {
    iVar5 = uVar6 * 0x3c;
    *(uint *)(iVar5 + 0x16a0e8) = local_28;
    *(uint *)(iVar5 + 0x16a0e4) = local_2c;
    *(uint *)(iVar5 + 0x16a0ec) = local_38;
    *(int *)(iVar5 + 0x16a0f0) = local_34;
    *(short *)(iVar5 + 0x16a0f4) = local_30;
    *(undefined4 *)(iVar5 + 0x16a0f8) = 0;
    *(undefined1 *)(iVar5 + 0x16a0f6) = 0;
    if (*(char *)(iVar7 + 0x36) == '\0') {
      uVar8 = local_28 & 0xffff;
    }
    else {
      uVar8 = func_0x000a9478(local_28 & 0xffff,local_2c & 0xffff,uVar8 >> 1,*(char *)(iVar7 + 0x36)
                              ,local_34);
    }
    uVar2 = local_2c;
    *(short *)(uVar6 * 0x3c + 0x16a0c6) = (short)uVar8;
    *(short *)(uVar6 * 0x3c + 0x16a0c4) = (short)local_2c;
    if (*(char *)(iVar7 + 0x36) == '\x01') {
      if (local_2c == 0) {
        (*_DAT_00161990)(0,0,0);
      }
      func_0x000d8648(uVar8 + 1,uVar2);
      *(undefined2 *)(uVar6 * 0x3c + 0x16a0c6) = extraout_r1;
    }
    if (*(short *)(iVar7 + 0x364) != -1) {
      iVar5 = func_0x00099984(uVar6 & 0xff);
      uVar8 = local_2c;
      if (iVar5 == 0) {
        (*_DAT_00161990)(0,0,0);
      }
      func_0x000d8648(uVar8,iVar5);
      if (extraout_r1_01 == 0) {
        uVar8 = (uint)*(ushort *)(uVar6 * 0x3c + 0x16a0c6);
        uVar4 = func_0x00099a20(uVar6 & 0xff,uVar8,uVar8 + (local_24 - local_28) & 0xffff);
        if (local_2c == 0) {
          (*_DAT_00161990)(0,0,0);
        }
        func_0x000d8648(uVar4,local_2c);
        *(undefined2 *)(uVar6 * 0x3c + 0x16a0c6) = extraout_r1_00;
      }
    }
    *(undefined1 *)(uVar6 * 0x3c + 0x16a0cd) = 1;
    if (*(char *)(iVar7 + 0x36) == '\0') {
      func_0x0009973c(uVar6 & 0xff,0x17,0,1);
    }
    FUN_001036a4(uVar6 & 0xff);
    func_0x0009a1b4(param_1);
    func_0x000826d4(param_1,0x2e);
  }
  else {
    puVar3 = (undefined1 *)func_0x00081fe8(0x1103,0,0x14,8);
    *puVar3 = 0x20;
    *(short *)(puVar3 + 2) = sVar1;
    *(undefined2 *)(puVar3 + 6) = 0;
    puVar3[4] = *(undefined1 *)(iVar7 + 0x3c);
    func_0x000d3ca8();
  }
  return;
}



/* FUNCTION FUN_00103d84 @ 00103d84 */

char FUN_00103d84(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  cVar3 = '\0';
  do {
    iVar4 = *(int *)(iVar5 * 4 + 0x162738);
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0xa1) == '\0')) {
      cVar1 = *(char *)(iVar4 + 0xaf);
      cVar2 = func_0x00084a94(iVar4 + 0x48);
      cVar3 = cVar3 + cVar1 + cVar2;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 7);
  return cVar3;
}



/* FUNCTION FUN_00103dcc @ 00103dcc */

/* WARNING: Removing unreachable block (ram,0x00103eb6) */
/* WARNING: Removing unreachable block (ram,0x00103e90) */
/* WARNING: Removing unreachable block (ram,0x00103eaa) */
/* WARNING: Removing unreachable block (ram,0x00103ec8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103dcc(void)

{
  uint uVar1;
  
  if (DAT_0010e46c == '\x01') {
    if ((int)(_DAT_4062204c << 0x15) < 0) {
      _DAT_4062204c = _DAT_4062204c & 0xfffff3ff | 0x800;
    }
    if (-1 < (int)(_DAT_40622058 << 0x16)) {
      _DAT_40622058 = _DAT_40622058 & 0xfffffdff | 0x200;
    }
    if (-1 < _DAT_40622074 << 0x1e) {
      uVar1 = _DAT_40620508 & 0xf0;
      if (uVar1 == 0x30) {
        if (_DAT_00169814 == _DAT_40622078) {
          return;
        }
        uVar1 = _DAT_40620508 & 0xffffff0f | 0x20;
      }
      else if (uVar1 == 0x20) {
        if (_DAT_00169804 == _DAT_40622078) {
          return;
        }
        uVar1 = _DAT_40620508 & 0xffffff0f | 0x10;
      }
      else {
        if (uVar1 != 0x10) {
          return;
        }
        if (_DAT_001697f4 == _DAT_40622078) {
          return;
        }
        uVar1 = _DAT_40620508 & 0xffffff0f | 0x20;
      }
      if (-1 < _DAT_40622074 << 0x1e) {
        _DAT_40620508 = uVar1;
      }
    }
  }
  return;
}



/* FUNCTION FUN_00103f04 @ 00103f04 */

void FUN_00103f04(void)

{
  return;
}



/* FUNCTION entry_00103fd0 @ 00103fd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00103fd0(int param_1)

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
  uint local_2c;
  
  iVar7 = *(int *)(&DAT_00162754 + param_1 * 4);
  if (iVar7 == 0) {
    (*_DAT_00161990)(0,0,0);
    return;
  }
  if (*(char *)(iVar7 + 0x4b) != '\0') {
    (*_DAT_00161990)(0,0,0);
  }
  iVar1 = func_0x000848cc(iVar7 + 0x50);
  iVar2 = func_0x0008c490(param_1,0);
  iVar6 = param_1 * 0x20;
  uVar5 = -(*(int *)(iVar6 + 0x406005d0) >> 0x1f);
  if ((*(byte *)(iVar7 + 0x49) ^ 1) == uVar5) {
    puVar10 = (uint *)(iVar6 + 0x406005d8);
    uVar4 = *puVar10 >> 0x10;
    puVar9 = (uint *)(iVar6 + 0x406005dc);
    uVar8 = *puVar9 >> 0x10;
    local_2c = (*(uint *)(iVar6 + 0x406005d4) & 0xfffff) >> 0x12;
    *puVar10 = *puVar10 & 0xffff;
    *puVar9 = *puVar9 & 0xffff;
  }
  else {
    puVar10 = (uint *)(iVar6 + 0x406005d8);
    uVar4 = *puVar10 & 0xffff;
    puVar9 = (uint *)(iVar6 + 0x406005dc);
    uVar8 = *puVar9 & 0xffff;
    local_2c = (*(uint *)(iVar6 + 0x406005d4) & 0x3ffff) >> 0x10;
    *puVar10 = *puVar10 & 0xffff0000;
    *puVar9 = *puVar9 & 0xffff0000;
  }
  if (iVar1 == 0) {
    if (iVar2 == 0) goto LAB_001040b2;
    if (uVar5 != 0) goto LAB_00104130;
  }
  else {
    if (uVar5 != 0) {
      *(uint *)(iVar6 + 0x406005d8) =
           *(uint *)(iVar6 + 0x406005d8) & 0xffff0000 | (uint)*(ushort *)(iVar1 + 4);
      if (iVar2 == 0) goto LAB_001040b2;
LAB_00104130:
      *(uint *)(iVar6 + 0x406005dc) =
           (uint)(ushort)(*(short *)(iVar2 + 4) + 4) | *(uint *)(iVar6 + 0x406005dc) & 0xffff0000;
      goto LAB_001040b2;
    }
    *(uint *)(iVar6 + 0x406005d8) =
         (uint)*(ushort *)(iVar1 + 4) << 0x10 | *(uint *)(iVar6 + 0x406005d8) & 0xffff;
    if (iVar2 == 0) goto LAB_001040b2;
  }
  *(uint *)(iVar6 + 0x406005dc) =
       (*(ushort *)(iVar2 + 4) + 4) * 0x10000 | *(uint *)(iVar6 + 0x406005dc) & 0xffff;
LAB_001040b2:
  if (uVar4 != 0) {
    func_0x0008c444(param_1,uVar4);
  }
  if (uVar8 != 0) {
    puVar3 = (undefined2 *)func_0x00081fe8(0x635,(uint)*(byte *)(iVar7 + 0x46) << 8 | 1,0xff,6);
    *puVar3 = (short)uVar8;
    *(char *)(puVar3 + 1) = (*(char *)(iVar7 + 0x58) + '\x01') * (char)*(undefined2 *)(iVar7 + 0x38)
    ;
    *(char *)((int)puVar3 + 3) = (char)local_2c;
    DAT_0010e57c = DAT_0010e57c + 1;
    if (local_2c != 0) {
      DAT_0010e578 = DAT_0010e578 + 1;
      func_0x000841f0("rx_invalid:%x,%x,%x\n",local_2c);
    }
    *(char *)(puVar3 + 2) = (char)param_1;
    func_0x0008203c(puVar3);
  }
  return;
}



/* FUNCTION entry_001041e4 @ 001041e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_001041e4(undefined4 param_1,ushort *param_2,uint param_3)

{
  int iVar1;
  ushort *puVar2;
  
  iVar1 = func_0x00082794(param_3);
  if ((iVar1 == 0) || ((iVar1 - 0x16U & 0xff) < 4)) {
    func_0x0008c4b8((char)param_2[2],*param_2 - 4);
  }
  else {
    puVar2 = (ushort *)func_0x00081fe8(0x1107,param_3 >> 8,param_3,6);
    puVar2[2] = *param_2;
    *(char *)(puVar2 + 1) = (char)param_2[1];
    *puVar2 = ((byte)param_2[2] + 1) * 0x100 + (short)(param_3 >> 8) + 0x80;
    if ((*(byte *)((int)param_2 + 3) & 0xfc) != 0) {
      (*_DAT_00161994)(0x3000,*(byte *)((int)param_2 + 3),0,0);
    }
    *puVar2 = *puVar2 & 0xcfff | (ushort)*(byte *)((int)param_2 + 3) << 0xc;
    if (*(char *)((int)param_2 + 3) != '\0') {
      func_0x000800f0(*param_2 + 0x40610000,0,(char)param_2[1]);
      if (*(char *)((int)param_2 + 3) != '\0') {
        func_0x000841f0("err:%x\n");
      }
    }
    func_0x000d3ca8(puVar2);
  }
  return 0;
}



/* FUNCTION FUN_00104298 @ 00104298 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104298(int param_1)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int extraout_r1;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  byte local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  byte local_1d;
  
  if (param_1 == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x46);
    uVar7 = (uint)bVar1;
    iVar6 = *(int *)(uVar7 * 4 + 0x162738);
    if (iVar6 != 0) {
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 4) - 2U & 0xfffffff;
      func_0x000d6f50(param_1 + 0x28);
      local_34 = *(uint *)(param_1 + 4);
      uVar4 = *(uint *)(param_1 + 0x34);
      if ((local_34 == uVar4) ||
         (local_34 == ((uint)*(byte *)(param_1 + 0x45) * 2 + uVar4 & 0xfffffff))) {
        local_38 = 0xb745d;
        local_30 = *(undefined4 *)(param_1 + 8);
        local_1d = *(byte *)(param_1 + 0x47);
        local_28 = (uint)local_1d << 4 | uVar7;
        local_2c = 0;
        local_24 = *(undefined1 *)(param_1 + 0x16);
        local_23 = 0;
        local_22 = 0;
        if (local_34 == uVar4) {
          local_21 = 0xf;
          local_1e = 2;
        }
        else {
          local_21 = 0x10;
          local_1e = 4;
        }
        local_1f = 1;
        local_20 = bVar1;
        func_0x000d752c(&local_38);
        *(char *)(param_1 + 0x48) = *(char *)(param_1 + 0x48) + '\x01';
        uVar4 = 1;
        if (((*(int *)(param_1 + 4) == *(int *)(param_1 + 0x34)) &&
            (*(uint *)(iVar6 + 0x50) < 0x4e2)) && (*(char *)(param_1 + 0x4a) == '\0')) {
          uVar4 = (uint)(byte)(*(char *)(param_1 + 0x44) + 1);
        }
        puVar5 = (uint *)((*(byte *)(param_1 + 0x47) + 0x203002f) * 0x20);
        *puVar5 = *puVar5 & 0xff00ffff | uVar4 << 0x10;
        if (*(char *)(iVar6 + 0x9f) == '\x01') {
          uVar4 = *(int *)(iVar6 + 0x50) + 1U >> 1;
          iVar8 = uVar7 * 0x62;
          *(short *)(iVar8 + 0x406164fa) = (short)*(undefined4 *)(iVar6 + 0x78);
          *(short *)(iVar8 + 0x406164fc) = (short)((uint)*(undefined4 *)(iVar6 + 0x78) >> 0x10);
          if (uVar4 < 0x2000) {
            *(short *)(iVar8 + 0x40616510) = (short)(uVar4 + 1 >> 1);
          }
          else {
            func_0x000d8648(uVar4,0x271);
            if (extraout_r1 == 0) {
              uVar3 = func_0x000d853c(uVar4,0x271);
              *(ushort *)(iVar8 + 0x40616510) = uVar3 | 0x8000;
            }
            else {
              sVar2 = func_0x000d853c(uVar4,0x271);
              *(ushort *)(iVar8 + 0x40616510) = sVar2 + 1U | 0x8000;
            }
          }
        }
      }
      *(undefined1 *)(param_1 + 0x16) = DAT_000d9186;
      if (*(char *)(param_1 + 0x4a) == '\x03') {
        *(undefined1 *)(param_1 + 0x4a) = 0;
      }
    }
  }
  return;
}



/* FUNCTION FUN_00104444 @ 00104444 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00104444(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint extraout_r1;
  int iVar2;
  int iVar3;
  
  iVar3 = _DAT_00162754;
  if ((_DAT_00162754 == 0) && (iVar3 = _DAT_00162758, _DAT_00162758 == 0)) {
    iVar3 = 0;
  }
  else {
    iVar2 = *(int *)(iVar3 + 8) + *(int *)(iVar3 + 0x10);
    iVar1 = func_0x000d853c(iVar2,0x271,*(int *)(iVar3 + 0x10),iVar2,param_4);
    iVar3 = *(int *)(iVar3 + 0x34);
    func_0x000d8648(iVar2,0x271);
    iVar3 = iVar1 + iVar3 + (uint)(*(uint *)(param_1 + 8) < extraout_r1);
    if ((*(ushort *)(param_1 + 0x14) & 0x3fff) >> 0xb != 4) {
      iVar3 = FUN_0010135c(iVar3);
    }
  }
  return iVar3;
}



/* FUNCTION FUN_001044a4 @ 001044a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001044a4(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  char cVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  byte bVar18;
  int local_30;
  uint local_2c [2];
  
  iVar2 = DAT_0010e5b0;
  *(undefined2 *)(DAT_0010e5b0 + 0x14) = 0xa000;
  *(uint *)(iVar2 + 0xc) = (uint)*(ushort *)(iVar2 + 0x4c) * 2 + *(int *)(iVar2 + 0x44) & 0xfffffff;
  iVar7 = func_0x000ab848();
  iVar4 = _DAT_00162728;
  iVar3 = _DAT_00162724;
  iVar16 = _DAT_00162720;
  iVar9 = _DAT_00162718;
  iVar15 = 0;
  bVar6 = 0;
  bVar18 = 0;
  bVar1 = false;
  bVar17 = false;
  do {
    iVar12 = *(int *)(iVar15 * 4 + 0x162738);
    if ((iVar12 != 0) && (*(char *)(iVar12 + 0xa1) == '\0')) {
      if (*(char *)(iVar12 + 0x9f) == '\x01') {
        bVar1 = true;
      }
      bVar18 = bVar18 + 1;
      cVar11 = *(char *)(iVar12 + 0xaf);
      cVar5 = func_0x00084a94(iVar12 + 0x48);
      bVar6 = bVar6 + cVar11 + cVar5;
      bVar17 = true;
    }
    iVar15 = iVar15 + 1;
  } while (iVar15 != 7);
  DAT_0010e569 = 0;
  DAT_0010e589 = (bVar18 < 2) + 2;
  if (DAT_0010e589 <= bVar6) {
    cVar11 = '\0';
    if (3 < bVar6) {
      cVar11 = bVar6 - 3;
    }
    DAT_0010e569 = cVar11 + (bVar6 - DAT_0010e589);
  }
  *(undefined1 *)(iVar2 + 0x50) = 0;
  pcVar13 = &DAT_0016a670;
  cVar11 = '\0';
  do {
    if (*pcVar13 == '\t') {
      if (bVar18 != 0) {
        bVar18 = bVar18 + 1;
      }
      cVar11 = cVar11 + '\x01';
    }
    pcVar13 = pcVar13 + 0x40;
  } while (pcVar13 != (char *)0x16a7b0);
  iVar12 = func_0x000b4b18();
  iVar15 = iVar12;
  if (DAT_0010e56c == '\0') {
    iVar8 = FUN_001016d8();
    if ((iVar8 == 0) && (DAT_0010e56a == '\0')) {
      *(undefined4 *)(iVar2 + 0x40) = 0x4e2;
      *(undefined4 *)(iVar2 + 0x34) = 2;
      if (iVar12 == 0) {
        *(undefined4 *)(iVar2 + 0x28) = 0x30;
        iVar15 = 1;
        goto LAB_001048fc;
      }
      *(undefined4 *)(iVar2 + 0x28) = 0xc0;
    }
    else {
      if (iVar12 == 0) {
        if (iVar9 == 0 && iVar3 == 0) {
          uVar14 = (uint)DAT_0010e569 * 6 & 0xff;
          iVar15 = 0;
          if (bVar18 < 2) {
            if (bVar1) {
              if (uVar14 * 0x4e2 < 0xc351) {
                *(uint *)(iVar2 + 0x40) = uVar14 * -0x4e2 + 50000;
                *(uint *)(iVar2 + 0x34) = 0x28 - uVar14;
              }
              else {
                *(undefined4 *)(iVar2 + 0x40) = 33000;
                *(undefined4 *)(iVar2 + 0x34) = 0x1a;
              }
              *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x2c);
              if ((*(uint *)(iVar2 + 0x40) < 33000) && (cVar11 == '\0')) {
LAB_001048d6:
                *(undefined4 *)(iVar2 + 0x40) = 33000;
                *(undefined4 *)(iVar2 + 0x34) = 0x1a;
              }
            }
            else if (cVar11 == '\0') {
              if (uVar14 * 0x4e2 < 0x11171) {
                *(uint *)(iVar2 + 0x40) = uVar14 * -0x4e2 + 70000;
                *(uint *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x38) - uVar14;
              }
              else {
                *(undefined4 *)(iVar2 + 0x40) = 33000;
                *(undefined4 *)(iVar2 + 0x34) = 0x1a;
              }
              *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x2c);
              if (*(uint *)(iVar2 + 0x40) < 33000) goto LAB_001048d6;
              iVar15 = 0;
            }
            else {
              *(undefined4 *)(iVar2 + 0x40) = 0x2bf2;
              *(undefined4 *)(iVar2 + 0x34) = 0x10;
              *(undefined4 *)(iVar2 + 0x28) = 0x10;
              if (cVar11 == '\x01') {
                *(undefined1 *)(iVar2 + 0x50) = 1;
              }
              iVar15 = 1;
            }
            if (bVar18 != 0) {
              if (iVar4 == 0) {
                if (iVar16 != 0) {
LAB_001049d8:
                  iVar9 = *(int *)(iVar16 + 4);
                  goto LAB_001049dc;
                }
              }
              else {
                iVar9 = *(int *)(iVar4 + 4);
                if (iVar16 == 0) {
LAB_001049dc:
                  if (iVar9 == 0xfffffff) goto LAB_001048fc;
                }
                else {
                  if (iVar9 == 0xfffffff) goto LAB_001049d8;
                  iVar16 = *(int *)(iVar16 + 4);
                  if ((0x8000000 < (iVar16 - iVar9 & 0xfffffffU)) &&
                     ((iVar9 - iVar16 & 0xfffffffU) != 0)) {
                    iVar9 = iVar16;
                    goto LAB_001049dc;
                  }
                }
                if ((((*(int *)(iVar2 + 0x28) - *(int *)(iVar2 + 0x34)) * 2 + iVar7 & 0xfffffffU) -
                     iVar9 & 0xfffffff) <= (uint)((*(int *)(iVar2 + 0x34) + 0x28) * 2)) {
                  *(undefined4 *)(iVar2 + 0x40) = 33000;
                }
              }
            }
          }
          else {
            *(undefined4 *)(iVar2 + 0x40) = 33000;
            *(undefined4 *)(iVar2 + 0x34) = 0x1a;
            *(undefined4 *)(iVar2 + 0x28) = 0x46;
            if (uVar14 != 0) {
              *(undefined4 *)(iVar2 + 0x40) = 0x54f6;
              *(undefined4 *)(iVar2 + 0x34) = 0x14;
            }
            if (cVar11 != '\0') {
              *(undefined4 *)(iVar2 + 0x40) = 0x2bf2;
              *(undefined4 *)(iVar2 + 0x34) = 0x10;
            }
            *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x34);
          }
        }
        else {
          *(undefined4 *)(iVar2 + 0x40) = 33000;
          *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 0x3c);
          *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x30);
          if (bVar1) {
            *(undefined4 *)(iVar2 + 0x40) = 0x82dc;
            *(undefined4 *)(iVar2 + 0x34) = 0x1a;
            *(undefined4 *)(iVar2 + 0x28) = 0x60;
          }
          if (bVar17) {
            if (iVar3 != 0) {
              *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 0x30;
            }
          }
          else {
            iVar15 = 0;
          }
        }
LAB_001048fc:
        iVar9 = func_0x00090840();
        if (iVar9 == 0) {
          uVar10 = *(undefined4 *)(iVar2 + 0x40);
          *(undefined4 *)(iVar2 + 0x10) = uVar10;
          goto LAB_001045f2;
        }
        goto LAB_001045d8;
      }
      *(undefined4 *)(iVar2 + 0x40) = 0x15f9;
      *(undefined4 *)(iVar2 + 0x34) = 4;
      *(undefined4 *)(iVar2 + 0x28) = 0xc;
      iVar15 = 0;
    }
    iVar9 = func_0x00090840();
    if (iVar9 == 0) {
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0x40);
    }
    else {
LAB_001045d8:
      *(undefined4 *)(iVar2 + 0x40) = 0x9c4;
      *(undefined4 *)(iVar2 + 0x34) = 2;
      *(undefined4 *)(iVar2 + 0x28) = 16000;
      uVar10 = 0x9c4;
      *(undefined4 *)(iVar2 + 0x10) = 0x9c4;
      if (iVar12 == 0) {
LAB_001045f2:
        *(uint *)(iVar2 + 4) =
             (*(int *)(iVar2 + 0x28) - *(int *)(iVar2 + 0x34)) * 2 + iVar7 & 0xfffffff;
        if (cVar11 == '\x01') {
          local_30 = 0;
          local_2c[0] = 0;
          FUN_0010140c(iVar2 + 4,local_2c,&local_30,iVar2);
          if (local_2c[0] != 0) {
            uVar14 = *(uint *)(iVar2 + 0x10);
            if (local_2c[0] < *(uint *)(iVar2 + 0x10)) {
              uVar14 = local_2c[0];
            }
            *(uint *)(iVar2 + 0x10) = uVar14;
          }
          if (bVar18 != 0) {
            *(uint *)(iVar2 + 4) = local_30 * 2 + *(int *)(iVar2 + 4) & 0xfffffff;
          }
          if (*(int *)(iVar2 + 0x34) == 2) {
            *(uint *)(iVar2 + 4) = local_30 * 6 + *(int *)(iVar2 + 4) & 0xfffffff;
          }
          if (iVar15 == 0) {
            *(int *)(iVar2 + 0x10) = local_30 * 0x3a9;
            *(int *)(iVar2 + 0x40) = local_30 * 0x3a9;
          }
          cVar11 = '\x03';
          do {
            iVar9 = *(int *)(iVar2 + 4);
            FUN_00101548(iVar2,*(undefined4 *)(iVar2 + 0x10),0);
            if (*(int *)(iVar2 + 4) == iVar9) break;
            *(uint *)(iVar2 + 4) = iVar9 + local_30 & 0xfffffff;
            cVar11 = cVar11 + -1;
          } while (cVar11 != '\0');
        }
        else {
          FUN_00101548(iVar2,uVar10,0);
        }
        goto LAB_0010463a;
      }
    }
    iVar9 = FUN_00104444(iVar2);
    if (iVar15 == 0) goto LAB_00104a1c;
    *(uint *)(iVar2 + 4) = iVar9 + 0xc0U & 0xfffffff;
  }
  else {
    if (DAT_0010e56b < 2) {
      *(undefined4 *)(iVar2 + 0x40) = 160000;
      *(undefined4 *)(iVar2 + 0x34) = 0x80;
      *(undefined4 *)(iVar2 + 0x28) = 0x80;
      DAT_0010e56b = 1;
      *(undefined1 *)(iVar2 + 0x16) = 0x16;
      *(undefined4 *)(iVar2 + 0x10) = 160000;
      *(uint *)(iVar2 + 4) = iVar7 + 0x2cU & 0xfffffff;
      iVar15 = 0;
      goto LAB_0010463a;
    }
    if (DAT_0010e56b == 2) {
      *(undefined4 *)(iVar2 + 0x40) = 70000;
      *(undefined4 *)(iVar2 + 0x34) = 2;
      *(undefined4 *)(iVar2 + 0x28) = 0x50;
      DAT_0010e56b = 3;
      DAT_0010e56c = '\0';
    }
    iVar9 = func_0x00090840();
    if (iVar9 != 0) {
      iVar15 = 0;
      goto LAB_001045d8;
    }
    uVar10 = *(undefined4 *)(iVar2 + 0x40);
    *(undefined4 *)(iVar2 + 0x10) = uVar10;
    if (iVar12 == 0) goto LAB_001045f2;
    iVar9 = FUN_00104444(iVar2);
    iVar15 = 0;
LAB_00104a1c:
    *(int *)(iVar2 + 4) = iVar9;
  }
  iVar9 = 0x18;
  do {
    iVar16 = *(int *)(iVar2 + 4);
    FUN_00101548(iVar2,*(undefined4 *)(iVar2 + 0x10),0);
    if (*(int *)(iVar2 + 4) == iVar16) break;
    *(uint *)(iVar2 + 4) = iVar9 + iVar16 & 0xfffffff;
    iVar9 = iVar9 + 0x18;
  } while (iVar9 != 0x90);
LAB_0010463a:
  iVar9 = 0x4e2;
  while (iVar16 = func_0x000d6568(iVar2), iVar16 != 0) {
    iVar16 = func_0x000d853c(*(undefined4 *)(iVar2 + 0x10),iVar9);
    *(uint *)(iVar2 + 4) = iVar16 + *(int *)(iVar2 + 4) & 0xfffffff;
    *(uint *)(iVar2 + 0xc) = (uint)*(ushort *)(iVar2 + 0x4c) * 2 + *(int *)(iVar2 + 0xc) & 0xfffffff
    ;
    *(char *)(iVar2 + 0x16) = *(char *)(iVar2 + 0x16) + DAT_000d917f;
    iVar9 = iVar9 + 0x4e2;
    if (iVar9 == 0x186a) {
      return;
    }
  }
  *(undefined1 *)(iVar2 + 0x4e) = 0;
  if (0x10 < *(byte *)(iVar2 + 0x16)) {
    return;
  }
  if (iVar12 != 0) {
    return;
  }
  if (iVar15 == 0) {
    *(undefined1 *)(iVar2 + 0x16) = 0x11;
    return;
  }
  return;
}



/* FUNCTION FUN_00104ac4 @ 00104ac4 */

void FUN_00104ac4(int param_1)

{
  if (*(char *)(param_1 + 0x4e) == '\0') {
    func_0x000d68b0(param_1,0);
    FUN_001044a4();
  }
  return;
}



/* FUNCTION FUN_00104adc @ 00104adc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104adc(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = func_0x000ab848();
  iVar1 = (iVar1 - DAT_0010e524) * 0x80 + (iVar1 - DAT_0010e524 & 0xfffffffU) * -3;
  if ((uint)(DAT_0010e528 * 0x40) < (uint)(iVar1 * 5)) {
    DAT_0010e5c8 = 0x162a64;
    iVar1 = func_0x000d6950();
    if (iVar1 == 0) {
      bVar2 = false;
      goto LAB_00104b2e;
    }
LAB_00104b50:
    DAT_0010e56c = 1;
    DAT_0010e56b = 0;
    if (DAT_0010e5b0 != 0) {
      FUN_00104ac4();
    }
  }
  else {
    bVar2 = 159999 < (uint)(DAT_0010e528 * 0x40 + iVar1 * -5);
    DAT_0010e5c8 = 0x162a64;
    iVar1 = func_0x000d6950();
    if (iVar1 == 0) {
LAB_00104b2e:
      if ((*(int *)(DAT_0010e5c8 + 8) != 0) &&
         (*(undefined1 **)(*(int *)(DAT_0010e5c8 + 8) + 0x1c) != &LAB_00101f0c_1))
      goto LAB_00104b18;
    }
    else {
LAB_00104b18:
      if (!bVar2) goto LAB_00104b50;
    }
    _DAT_40044100 = 0x8000000;
    func_0x000841f0("du enough for wifi connecion\n");
  }
  return;
}



/* FUNCTION entry_001053c8 @ 001053c8 */

undefined4 entry_001053c8(void)

{
  return 0;
}



/* FUNCTION entry_001053cc @ 001053cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001053cc(void)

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
  if (DAT_0010e5b0 != 0) {
    func_0x000822d4();
    DAT_0010e5b0 = 0;
    _DAT_406000fc = _DAT_406000fc & 0xfffffffb;
  }
  DAT_0016a530 = 0x11;
  DAT_0016a570 = 0x11;
  DAT_0016a5b0 = 0x11;
  DAT_0016a5f0 = 0x11;
  DAT_0016a630 = 0x11;
  DAT_0016a80a = 1;
  DAT_0016a95b = 1;
  DAT_0016a959 = 0;
  if (DAT_0010df08 < 2) {
    _DAT_406000fc = _DAT_406000fc & 0xdffe | 0x16200b;
    _DAT_40621030 = 0x201c15;
  }
  else {
    _DAT_406000fc = _DAT_406000fc & 0xdff4 | 0x160000;
  }
  DAT_001620fc = 1;
  _DAT_40600800 = _DAT_40600800 | 0xf;
  _DAT_4060048c = _DAT_4060048c & 0xff00ff00 | 0x500050;
  _DAT_00169268 = 0x1000b9;
  _DAT_0016926c = 0x10010d;
  if ((uVar2 & 1) == 0) {
    enableIRQinterrupts();
  }
  DAT_0010e510 = 0;
  DAT_0010e514 = 0;
  DAT_0010e50c = 0;
  func_0x000d8dd8(0x169fc0,&DAT_0010e090,10);
  return;
}



/* FUNCTION entry_0010559c @ 0010559c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010559c(void)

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
  func_0x00088c88();
  _DAT_40622064 = _DAT_40622064 & 0xfffffdff;
  puVar7 = (undefined4 *)&DAT_001697d8;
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
  func_0x00088c96();
  _DAT_40622058 = _DAT_40622058 & 0xfffffdff;
  puVar7 = (undefined4 *)&DAT_001698d8;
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
  func_0x00088c96();
  _DAT_40622064 = _DAT_40622064 & 0xfffffeff;
  _DAT_4062204c = _DAT_4062204c & 0xfffeffff | 0x10000;
  func_0x00088c88();
  _DAT_40622058 = _DAT_40622058 & 0xfffff9ff | 0x600;
  _DAT_40622064 = _DAT_40622064 & 0xfffffcff | 0x300;
  _DAT_40622030 = _DAT_40622030 & 0xffefffff | 0x100000;
  return;
}



/* FUNCTION entry_001057a8 @ 001057a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001057a8(void)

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
  func_0x00088c88();
  _DAT_4034406c = _DAT_4034406c & 0xfffffdff;
  puVar7 = (undefined4 *)&DAT_00169bd8;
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
  func_0x00088c96();
  _DAT_40344060 = _DAT_40344060 & 0xfffff7ff;
  _DAT_4034406c = _DAT_4034406c & 0xfffffeff | 0x100;
  uVar4 = 0x10;
  do {
    uVar3 = _DAT_4034406c & 0xffffffe0 | uVar4;
    _DAT_40344070 = *(undefined4 *)(uVar4 * 4 + 0x169958);
    _DAT_4034406c = uVar3 & 0xffffffdf;
    do {
    } while ((uVar3 & 0x400) == 0);
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x20);
  _DAT_4034406c = uVar3 & 0xffffff5f | 0x20;
  func_0x00088c96();
  _DAT_4034406c = _DAT_4034406c & 0xfffffeff;
  do {
  } while (_DAT_40044240 == 0);
  _DAT_40580018 = _DAT_40580018 & 0xfffffffd;
  _DAT_40044240 = 1;
  _DAT_40344058 = _DAT_40344058 & 0xfbffffff;
  _DAT_40344008 = 0;
  func_0x00088c88();
  _DAT_40344060 = _DAT_40344060 & 0xffffe7ff | 0x1800;
  _DAT_4034406c = _DAT_4034406c & 0xfffffcff | 0x300;
  _DAT_40342014 = _DAT_40342014 | 0x1000;
  _DAT_40342018 = _DAT_40342018 & 0xfffbffff;
  _DAT_4034201c = _DAT_4034201c & 0xdfffffff | 0x40000000;
  return;
}



/* FUNCTION FUN_001059c4 @ 001059c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001059c4(void)

{
  _DAT_40503010 = _DAT_40503010 & 0xfffffff0 | 3;
  _DAT_4050301c = _DAT_4050301c & 0xfffffff0 | 3;
  func_0x000841f0("umre\n");
  return;
}



/* FUNCTION entry_001059ec @ 001059ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001059ec(int param_1)

{
  bool bVar1;
  uint uVar2;
  
  if (_DAT_00169554 << 0x17 < 0) {
    _DAT_00161ab0 = 0;
    func_0x000d3ca8();
    _DAT_00161ab0 = 0x1059ed;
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
    if (DAT_00162a40 == '\x01') {
      DAT_00162a40 = -1;
    }
    func_0x000d4ba4(param_1 + -0xc);
    if (DAT_00162a40 == -1) {
      DAT_00162a40 = '\x01';
    }
    func_0x00080e84(2);
    FUN_001059c4();
    _DAT_40044100 = 0x800000;
    if ((uVar2 & 1) == 0) {
      enableIRQinterrupts();
    }
  }
  return;
}



/* FUNCTION FUN_00105a94 @ 00105a94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105a94(void)

{
  _DAT_40044108 = 0x77c0000;
  _DAT_4004410c = 0x77c0000;
  _DAT_40044118 = _DAT_40044118 & 0xfffcc00f;
  _DAT_e000e410 = _DAT_e000e410 & 0xffffff | 0xc0000000;
  _DAT_e000e100 = 0x80000;
  return;
}



/* FUNCTION entry_00105b10 @ 00105b10 */

/* WARNING: Removing unreachable block (ram,0x00105b6a) */
/* WARNING: Removing unreachable block (ram,0x00105bc4) */
/* WARNING: Removing unreachable block (ram,0x00105c80) */
/* WARNING: Removing unreachable block (ram,0x00105bf8) */
/* WARNING: Removing unreachable block (ram,0x00105b88) */
/* WARNING: Removing unreachable block (ram,0x00105c0e) */
/* WARNING: Removing unreachable block (ram,0x00105c8e) */
/* WARNING: Removing unreachable block (ram,0x00105c92) */
/* WARNING: Removing unreachable block (ram,0x00105c94) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105b10(int param_1)

{
  if (DAT_0010df08 < 5) {
    switch(DAT_0010df08) {
    case 0:
    case 3:
      DAT_0010e46c = 1;
      break;
    case 1:
    case 4:
      DAT_0010e46c = 2;
      break;
    case 2:
      DAT_0010e46c = 1;
      break;
    default:
LAB_00105bb4:
      (*_DAT_00161994)(DAT_0010df08,DAT_0010e46c,0,0);
    }
    DAT_0010e09c = 0x400;
    DAT_0010e56a = 0;
LAB_00105b80:
    if (DAT_0010df08 == 2) {
LAB_00105b92:
      DAT_0010e518 = 0;
      FUN_00101744(1);
      DAT_0010e594 = 0;
      goto LAB_00105c20;
    }
  }
  else {
    if (DAT_0010df08 != 0xff) goto LAB_00105bb4;
    DAT_0010e56a = 0;
    DAT_0010e09c = 0x400;
    if (DAT_0010e478 == 0x41) {
LAB_00105bfa:
      DAT_0010e46c = 1;
      DAT_0010df08 = 2;
      goto LAB_00105b92;
    }
    if (0x41 < DAT_0010e478) {
      if (DAT_0010e478 == 0x61) goto LAB_00105bfa;
      if (DAT_0010e478 != 0xff) goto LAB_00105c5a;
      func_0x000841f0("UNDEF VENDOR_INFO\n");
      goto LAB_00105b80;
    }
    if (DAT_0010e478 == 1) {
      DAT_0010e46c = 2;
      DAT_0010df08 = 1;
    }
    else if (DAT_0010e478 == 0x21) {
      DAT_0010e46c = 1;
      DAT_0010df08 = 0;
    }
    else {
LAB_00105c5a:
      func_0x000841f0("UNKNOW VENDOR_INFO:%x\n");
      func_0x00087d38(DAT_0010df08,DAT_0010e46c,0,0);
      DAT_0010e46c = 2;
      DAT_0010df08 = 1;
    }
  }
  DAT_0010e594 = 1;
  FUN_00101744(0);
LAB_00105c20:
  DAT_0010e589 = 3;
  FUN_00105a94();
  func_0x000841f0("init:%x,%x,%x,%x,%x\n",DAT_0010df08,DAT_0010e46c,DAT_0010e460,0,0);
  if (param_1 == 0) {
    _DAT_40044084 = _DAT_40044084 & 0xffffffdf;
  }
  else {
    _DAT_40044084 = _DAT_40044084 | 0x20;
  }
  return;
}



/* FUNCTION FUN_00105cf0 @ 00105cf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105cf0(void)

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
  _DAT_00161e44 = 0xffffffff;
  _DAT_00161e40 = 0;
  _DAT_0016067c = 20000;
  _DAT_00161e38 = 0x113;
  _DAT_00161e3c = 0x20067302;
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
  _DAT_00161e48 = 0;
  _DAT_00160670 = 0x40;
  _DAT_00160674 = 20000;
  _DAT_00160660 = 0x32;
  return;
}



/* FUNCTION FUN_00105e84 @ 00105e84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105e84(void)

{
  uint uVar1;
  
  DAT_0016955a = 2;
  uVar1 = _DAT_40506050 | 0x4000;
  if (DAT_0010e46c == '\x02') {
    uVar1 = _DAT_40506050 | 0x44000;
  }
  _DAT_40506050 = uVar1;
  _DAT_40506050 = _DAT_40506050 | 0x28000;
  return;
}



/* FUNCTION FUN_00105edc @ 00105edc */

void FUN_00105edc(void)

{
  func_0x00085240(1);
  return;
}



/* FUNCTION FUN_00105ee6 @ 00105ee6 */

void FUN_00105ee6(void)

{
  func_0x00081830(0x100);
  return;
}



/* FUNCTION entry_00105ef4 @ 00105ef4 */

/* WARNING: Removing unreachable block (ram,0x00105f4e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105ef4(int param_1)

{
  if (param_1 == 0) {
    _DAT_40044084 = _DAT_40044084 & 0xfffffff7;
  }
  else {
    _DAT_40044084 = _DAT_40044084 | 8;
  }
  DAT_0010e510 = 0;
  DAT_0010e514 = 0;
  DAT_0010e50c = 0;
  if (DAT_0010df08 < 2) {
    DAT_0010e09a = 0xb;
  }
  else {
    DAT_0010e09a = 0xf;
    if (DAT_0010df08 - 3 < 2) {
      _DAT_00169554 = _DAT_00169554 | 0x8000;
    }
  }
  func_0x000841f0("ver:%s\n","- Jul 19 2022 19:29:56 - git 1ecb50b");
  return;
}



/* FUNCTION FUN_00105fd8 @ 00105fd8 */

/* WARNING: Removing unreachable block (ram,0x00105fe0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105fd8(void)

{
  return;
}



/* FUNCTION FUN_00106090 @ 00106090 */

/* WARNING: Removing unreachable block (ram,0x00106098) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106090(void)

{
  return;
}



/* FUNCTION entry_001060ac @ 001060ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001060ac(int param_1,undefined4 param_2)

{
  ushort *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  ushort *puVar10;
  
  iVar9 = *(int *)(param_1 * 4 + 0x162738);
  bVar8 = *(char *)(iVar9 + 0x9e) * '\x02' + *(char *)(iVar9 + 0xad);
  if (*(char *)(iVar9 + 0xaf) != '\0') {
    if (*(byte *)(iVar9 + 0xa8) < 0x78) {
      *(byte *)(iVar9 + 0xa8) = *(byte *)(iVar9 + 0xa8) + 1;
    }
    uVar6 = param_1 << 8 | 1;
    do {
      iVar3 = (uint)bVar8 * 10;
      if (-1 < *(short *)(iVar3 + 0x406169c8)) break;
      puVar10 = (ushort *)(iVar3 + 0x406169d0);
      if (*puVar10 == 0) {
        puVar10 = (ushort *)(iVar3 + 0x406169ce);
        if (*puVar10 == 0) {
          if (*(int *)(iVar9 + 0xec) == 0) {
            (*_DAT_00161990)(0,0,0);
          }
        }
        else if (*(int *)(iVar9 + 0xec) == 0) {
          uVar7 = (*(ushort *)(iVar3 + 0x406169cc) & 0x1fff) >> 3;
          if ((uVar7 == 0) ||
             (*puVar10 + uVar7 <
              (*(ushort *)(*(int *)(iVar9 + 0x90) + 10) & 0x3ff) +
              (uint)*(ushort *)(*(int *)(iVar9 + 0x90) + 8))) {
            if (*(int *)(iVar9 + 0x8c) != 0) {
              (*_DAT_00161990)(0,0,0,_DAT_00161990,param_2,_DAT_00161990);
            }
          }
          else {
            puVar2 = (undefined1 *)func_0x00081fe8(0x62b,uVar6,0xff,1);
            *puVar2 = 0;
            func_0x0008203c();
            func_0x0008c228(*(undefined2 *)(*(int *)(iVar9 + 0x90) + 8));
            *(undefined4 *)(iVar9 + 0x90) = *(undefined4 *)(iVar9 + 0x8c);
            *(undefined4 *)(iVar9 + 0x8c) = 0;
          }
          *puVar10 = 0;
        }
      }
      else {
        puVar1 = (ushort *)func_0x00081fe8(0x628,uVar6,0xff,2);
        *puVar1 = *puVar10;
        func_0x0008203c();
        func_0x000841f0("lmt:%x,%x\n",(int)(uint)*(byte *)(*puVar1 + 0x40610000) >> 1,
                        *(undefined1 *)((*puVar1 + 1 & 0xffff) + 0x40610000));
        *puVar10 = 0;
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
  entry_0010326c(param_1,param_2);
  if (DAT_0010df08 == 2) {
    if (*(char *)(iVar9 + 0xaf) == '\0') {
      if (DAT_0010e590 == '\x01') {
        FUN_00106090();
        DAT_0010e590 = '\0';
      }
      FUN_001030e0(2,0);
    }
    else {
      if (DAT_0010e590 == '\0') {
        FUN_00105fd8();
        DAT_0010e590 = '\x01';
      }
      FUN_001030e0(1,0);
    }
  }
  iVar3 = FUN_0010253c();
  if (((((iVar3 == 1) && (iVar3 = FUN_001016d8(), iVar3 != 0)) &&
       (iVar3 = func_0x000b4b18(), iVar3 == 0)) &&
      ((iVar3 = func_0x00090840(), iVar3 == 0 && (*(char *)(iVar9 + 0xaf) == '\0')))) &&
     ((*(byte *)(iVar9 + 0xa7) < 2 &&
      ((iVar3 = func_0x000d6950(), iVar3 != 0 && (*(undefined1 **)(iVar3 + 0x1c) == &LAB_00101f0c_1)
       ))))) {
    iVar4 = func_0x000ab848();
    if ((*(char *)(iVar9 + 0xaa) != '\0') &&
       (0xb < ((*(int *)(iVar3 + 4) + -5) - iVar4 & 0xfffffffU))) {
      DAT_0010e450 = 1;
      func_0x000d783c(*(undefined1 *)(iVar9 + 0x9e));
      *(undefined1 *)(iVar9 + 0xaa) = 0;
    }
  }
  return;
}



/* FUNCTION entry_0010634c @ 0010634c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010634c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  char cVar13;
  undefined4 uVar14;
  uint local_30;
  int local_2c [2];
  
  iVar11 = *(int *)(param_1 * 4 + 0x162738);
  *(undefined1 *)(iVar11 + 0xb0) = 0x15;
  *(undefined2 *)(iVar11 + 0x86) = 8000;
  if (DAT_0010df08 == 2) {
    *(undefined1 **)(iVar11 + 0x1c) = &LAB_00105ff4_1;
    if ((*(char *)(iVar11 + 0xaf) == '\0') && (DAT_0010e590 == '\x01')) {
      FUN_00106090();
      DAT_0010e590 = '\0';
    }
    FUN_001030e0(2,1);
  }
  if (((DAT_0010df08 < 2) &&
      (*(undefined1 **)(iVar11 + 0x1c) = &LAB_00105ff4_1, DAT_0010e450 != '\0')) &&
     (DAT_0010e5b0 != 0)) {
    FUN_00102104();
  }
  DAT_0010e450 = 0;
  if (*(char *)(iVar11 + 0xa1) == '\x04') {
    uVar7 = (**(int **)(iVar11 + 0xe8) - *(int *)(iVar11 + 0x78)) - 0x14;
LAB_001063fa:
    uVar7 = uVar7 & 0xfffffff;
    *(ushort *)(iVar11 + 0x14) = DAT_000d917d & 0xf | (*(byte *)(iVar11 + 0xa6) & 7) << 0xb | 0x8040
    ;
    *(uint *)(iVar11 + 0xc) = uVar7;
  }
  else {
    if (*(ushort *)(iVar11 + 0x86) != 0) {
      uVar7 = (uint)*(ushort *)(iVar11 + 0x86) * 2 + *(int *)(iVar11 + 0x70);
      goto LAB_001063fa;
    }
    *(ushort *)(iVar11 + 0x14) = DAT_000d917d & 0xf | (*(byte *)(iVar11 + 0xa6) & 7) << 0xb | 0x4040
    ;
    uVar7 = 0xffffffff;
  }
  iVar2 = FUN_001016d8();
  iVar3 = FUN_00103688();
  iVar4 = func_0x000b4b18();
  if (*(char *)(iVar11 + 0xa1) == '\x04') {
    bVar12 = 0;
LAB_0010643a:
    DAT_0010e584 = *(undefined4 *)(iVar11 + 0x78);
    if (*(char *)(iVar11 + 0x9f) == '\0') {
      if (((*(char *)(iVar11 + 0xa7) == '\0') && (*(char *)(iVar11 + 0xa8) == '\0')) &&
         (*(char *)(iVar11 + 0xb3) == '\0')) {
        *(undefined4 *)(iVar11 + 0x10) = 0x1298;
        *(uint *)(iVar11 + 4) =
             ((-(uint)(iVar4 == 0) & 0xffffffb4) + 0x60) * 2 + *(int *)(iVar11 + 4) & 0xffffffc;
        *(undefined1 *)(iVar11 + 0xb0) = 9;
        iVar3 = func_0x000d6568(iVar11);
        if (iVar3 != 0) goto LAB_00106894;
        *(undefined1 *)(iVar11 + 0xa0) = 0;
        if (iVar4 != 0) goto LAB_0010675c;
        goto LAB_001067d2;
      }
      *(uint *)(iVar11 + 0x10) = (uint)_DAT_0016ab62;
    }
    else {
      uVar6 = (uint)_DAT_0016ab62;
      *(uint *)(iVar11 + 0x10) = uVar6;
      if (*(char *)(iVar11 + 0x9f) == '\x01') {
        uVar9 = ((int)((uint)*(byte *)(iVar11 + 0xa8) + (uint)*(byte *)(iVar11 + 0xa7)) >> 4) *
                0x4e2;
        if (uVar9 < uVar6) {
          uVar9 = uVar6;
        }
        *(uint *)(iVar11 + 0x10) = uVar9;
      }
    }
    if (*(char *)(iVar11 + 0xa1) == '\x04') {
      if (iVar4 != 0) goto LAB_0010677c;
    }
    else {
      if (iVar4 != 0) {
LAB_0010677c:
        *(undefined4 *)(iVar11 + 0x10) = 5000;
        uVar14 = FUN_00104444(iVar11);
        *(undefined4 *)(iVar11 + 4) = uVar14;
        iVar2 = 0x18;
        do {
          iVar3 = *(int *)(iVar11 + 4);
          FUN_00101548(iVar11,*(undefined4 *)(iVar11 + 0x10),0);
          if (*(int *)(iVar11 + 4) == iVar3) break;
          *(uint *)(iVar11 + 4) = iVar2 + iVar3 & 0xfffffff;
          iVar2 = iVar2 + 0x18;
        } while (iVar2 != 0x60);
        iVar2 = func_0x000d6568(iVar11);
        if (iVar2 != 0) goto LAB_00106894;
        *(undefined1 *)(iVar11 + 0xa0) = 0;
        goto LAB_0010675c;
      }
      *(undefined4 *)(iVar11 + 0x10) = 0x1c5c;
      if ((*(byte *)(iVar11 + 0xa7) != 0) || (*(char *)(iVar11 + 0xa8) != '\0')) {
        uVar6 = ((uint)*(byte *)(iVar11 + 0xa8) + (uint)*(byte *)(iVar11 + 0xa7)) * 0x1c5c + 0x1c5c;
        *(uint *)(iVar11 + 0x10) = uVar6;
        uVar9 = -(uint)(_DAT_00162c20 == 0) & 0x1298;
        uVar10 = uVar9 + 0x427c;
        if (_DAT_00162bb4 != 0) {
          uVar10 = uVar9 + 0x36c4;
        }
        if (uVar10 < uVar6) {
          uVar6 = uVar10;
        }
        *(uint *)(iVar11 + 0x10) = uVar6;
        uVar14 = *(undefined4 *)(iVar11 + 4);
        iVar3 = FUN_00101548(iVar11,uVar6,0x28);
        if (iVar3 == 1) {
          *(undefined4 *)(iVar11 + 4) = uVar14;
        }
        if (*(char *)(iVar11 + 0x9f) == '\0') {
          *(uint *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 3U & 0xfffffffc;
        }
      }
    }
    iVar3 = func_0x000d6568(iVar11);
    if (iVar3 != 0) {
LAB_00106894:
      if (*(char *)(iVar11 + 0xa1) == '\x04') {
        (*(code *)&SUB_000b4cb8)(param_1,uVar7 + 0x14 & 0xfffffff);
        return;
      }
      (*(code *)&SUB_000b0f94)(param_1,8);
      return;
    }
    *(undefined1 *)(iVar11 + 0xa0) = 0;
  }
  else {
    bVar12 = 0;
    if (iVar4 != 0) goto LAB_0010643a;
    iVar5 = func_0x000ab848();
    *(int *)(iVar11 + 4) = iVar5;
    if (iVar3 == 0) {
      if (iVar2 == 0) {
        bVar12 = 0;
        if (DAT_0010df08 < 2) {
          if (_DAT_00162bb4 != 0) {
            *(undefined4 *)(iVar11 + 0x10) = 0x57e4;
            iVar3 = 0;
            goto LAB_001064b4;
          }
          bVar12 = 0;
        }
        goto LAB_0010643a;
      }
      bVar12 = 0;
      iVar3 = 0;
      do {
        iVar8 = iVar3;
        iVar3 = *(int *)(iVar8 * 4 + 0x162738);
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0xa1) == '\0')) {
          bVar12 = bVar12 + 1;
        }
        iVar3 = iVar8 + 1;
      } while (iVar8 + 1 != 7);
      if (bVar12 < 2) {
        if (*(char *)(iVar11 + 0x9f) == '\0') {
          *(undefined1 *)(iVar11 + 0xa7) = 0;
          uVar9 = (-(uint)(*(char *)(iVar11 + 0xa8) == '\0') & 8) + 0x68;
          uVar6 = iVar5 - DAT_0010e4e4 & 0xfffffff;
          if (0x8000000 < uVar6) {
            uVar6 = -(DAT_0010e4e4 - iVar5 & 0xfffffffU);
          }
          iVar3 = 0;
          if (uVar6 <= uVar9) {
            iVar3 = uVar9 - uVar6;
          }
          *(undefined4 *)(iVar11 + 0x10) = 0x57e4;
        }
        else if (*(char *)(iVar11 + 0x9f) == '\x01') {
          uVar9 = (-(uint)(*(char *)(iVar11 + 0xa8) == '\0') & 0xc) + 0x44;
          uVar6 = iVar5 - *(int *)(iVar11 + 0x6c) & 0xfffffff;
          if (0x8000000 < uVar6) {
            uVar6 = -(*(int *)(iVar11 + 0x6c) - iVar5 & 0xfffffffU);
          }
          iVar3 = 0;
          if (uVar6 <= uVar9) {
            iVar3 = uVar9 - uVar6;
          }
          *(undefined4 *)(iVar11 + 0x10) = 0x57e4;
        }
        else {
          iVar3 = 0;
        }
      }
      else {
        *(undefined1 *)(iVar11 + iVar8 + 0xa1) = 0;
        *(undefined4 *)(iVar11 + 0x10) = 0x57e4;
        iVar3 = 0x28;
      }
    }
    else {
      *(undefined4 *)(iVar11 + 0x10) = 0x57e4;
      *(undefined1 *)(iVar11 + 0x16) = 0x11;
      if (*(char *)(iVar11 + 0x9f) == '\x01') {
        iVar3 = 0x38;
      }
      else {
        bVar12 = 0;
        iVar3 = 0x48;
      }
    }
LAB_001064b4:
    bVar1 = *(byte *)(iVar11 + 0xaf);
    iVar5 = func_0x00084a94(iVar11 + 0x48);
    if (_DAT_00162bb4 == 0) {
      if (*(char *)(iVar11 + 0x9f) == '\0') {
        *(undefined4 *)(iVar11 + 0x10) = 0x1c5c;
      }
      uVar6 = iVar5 + (uint)bVar1 & 0xff;
      if (*(byte *)(iVar11 + 0xa7) != 0 || uVar6 != 0) {
        *(uint *)(iVar11 + 0x10) =
             (*(byte *)(iVar11 + 0xa7) + uVar6) * 0x1c5c + *(int *)(iVar11 + 0x10);
      }
      uVar6 = *(uint *)(iVar11 + 0x10);
      if (0x7170 < uVar6) {
        uVar6 = 0x7170;
      }
      *(uint *)(iVar11 + 0x10) = uVar6;
    }
    else {
      local_30 = 0;
      local_2c[0] = 0;
      FUN_0010140c(iVar11 + 4,&local_30,local_2c,iVar11);
      if (local_30 == 0) {
        if (iVar2 == 0) goto LAB_0010643a;
      }
      else {
        uVar6 = *(uint *)(iVar11 + 0x10);
        if (local_30 < *(uint *)(iVar11 + 0x10)) {
          uVar6 = local_30;
        }
        *(uint *)(iVar11 + 0x10) = uVar6;
        cVar13 = '\x03';
        do {
          iVar4 = *(int *)(iVar11 + 4);
          FUN_00101548(iVar11,*(undefined4 *)(iVar11 + 0x10),iVar3);
          if (*(int *)(iVar11 + 4) == iVar4) break;
          *(uint *)(iVar11 + 4) = local_2c[0] + iVar4 & 0xfffffff;
          cVar13 = cVar13 + -1;
        } while (cVar13 != '\0');
      }
      if (*(char *)(iVar11 + 0x9f) == '\0') {
        *(uint *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 3U & 0xfffffffc;
        *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + -0x756;
      }
    }
    FUN_00101548(iVar11,*(undefined4 *)(iVar11 + 0x10),iVar3);
    if (*(char *)(iVar11 + 0x9f) == '\0') {
      *(uint *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 3U & 0xfffffffc;
    }
    *(undefined1 *)(iVar11 + 0xa7) = 1;
    DAT_0010e584 = *(undefined4 *)(iVar11 + 0x78);
    iVar3 = func_0x000d6568(iVar11);
    if (iVar3 != 0) goto LAB_00106894;
    *(undefined1 *)(iVar11 + 0xa0) = 0;
  }
LAB_001067d2:
  if (*(byte *)(iVar11 + 0x16) < 0x11) {
    *(undefined1 *)(iVar11 + 0x16) = 0x11;
  }
  if ((((iVar2 != 0) && (bVar12 == 1)) && (_DAT_00162bb4 == 0)) &&
     (*(undefined4 *)(iVar11 + 0x10) = 0x57e4, *(char *)(iVar11 + 0x9f) == '\x01')) {
    *(undefined4 *)(iVar11 + 0x10) = 50000;
  }
LAB_0010675c:
  DAT_0010e4ec = func_0x000ab848();
  return;
}



/* FUNCTION entry_001068ec @ 001068ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001068ec(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  bool bVar11;
  
  DAT_0010e5c4 = 0x162a80;
  uVar9 = (uint)DAT_00162b80;
  FUN_00103dcc();
  if (_DAT_00162bb4 == 0) {
    FUN_00101534();
  }
  iVar4 = DAT_0010e5c4;
  if (*(byte *)(DAT_0010e5c4 + 0x101) != uVar9) {
    while (uVar7 = (*(ushort *)((uVar9 + 0x4061000) * 0x10) & 0x3f) >> 3, uVar7 - 3 < 3) {
      uVar3 = FUN_0010253c();
      iVar1 = _DAT_00162728;
      iVar6 = _DAT_00162720;
      bVar11 = DAT_0010df08 < 2;
      iVar5 = iVar4 + uVar9 * 0x10;
      uVar8 = *(uint *)(iVar5 + 4);
      if (uVar8 == 0xb6f11) {
        if (DAT_0010df08 == 2) {
          iVar4 = *(int *)((uint)*(byte *)(iVar4 + uVar9 * 0x10 + 8) * 4 + 0x162738);
          if ((*(char *)(iVar4 + 0xaf) == '\0') && (DAT_0010e590 == '\x01')) {
            FUN_00106090();
            DAT_0010e590 = '\0';
          }
          if (*(char *)(iVar4 + 0xa0) == '\x02') {
            FUN_001030e0(2,1);
          }
        }
      }
      else if (uVar8 < 0xb6f12) {
        if (uVar8 == 0xaca99) {
          if ((uVar3 & 0xff) != 0 || bVar11) {
            *(undefined4 *)(_DAT_00162720 + 0x28) = 0;
            *(undefined1 *)(iVar6 + 0x34) = 1;
          }
          iVar4 = func_0x000b4b18();
          *(ushort *)(iVar6 + 0x30) = (-(ushort)(iVar4 != 0) & 0x3000) + 0x1000;
          *(undefined2 *)(iVar6 + 0x32) = 0x12;
        }
        else if (uVar8 == 0xaead9) {
          *(undefined4 *)(_DAT_00162728 + 0x28) = 0;
          *(undefined1 *)(iVar1 + 0x51) = 1;
          iVar4 = func_0x000b4b18();
          if (iVar4 == 0) {
            if (DAT_0010df08 == 2) {
              *(undefined **)(iVar1 + 0x1c) = &DAT_00100001;
              if ((uVar3 == 0) && (uVar8 = FUN_00103f04(), uVar8 < 2)) {
                *(undefined2 *)(iVar1 + 0x2c) = 0x100;
                *(undefined2 *)(iVar1 + 0x2e) = 0x12;
              }
              else {
                *(short *)(iVar1 + 0x2c) = (short)(uVar3 << 0xb);
                *(short *)(iVar1 + 0x2e) = (9 - (short)uVar3) * 2;
              }
            }
            else if ((uVar3 & 0xff) != 0 || bVar11) {
              uVar3 = FUN_00103d84();
              if (1 < uVar3) {
                *(undefined2 *)(iVar1 + 0x2c) = 0x4000;
                *(undefined2 *)(iVar1 + 0x2e) = 8;
              }
            }
            else {
              *(undefined2 *)(iVar1 + 0x2c) = 0x800;
              *(undefined2 *)(iVar1 + 0x2e) = 0x12;
            }
          }
          else {
            *(undefined2 *)(iVar1 + 0x2c) = 0x2000;
            *(undefined2 *)(iVar1 + 0x2e) = 6;
          }
        }
        else if (uVar8 == 0xac331) {
          *(undefined1 **)(iVar5 + 4) = &LAB_0010a0b4_1;
        }
      }
      else if (uVar8 == 0xc8fe9) {
        if ((DAT_0010df08 < 2) && (uVar3 != 0)) {
          *(undefined4 *)(*(int *)(*(int *)(iVar4 + uVar9 * 0x10 + 8) * 4 + 0x162984) + 0x6c) =
               0xc00;
        }
      }
      else if (uVar8 == 0xd05cd) {
        if (_DAT_001629f0 != 0) {
          iVar4 = *(int *)(iVar4 + uVar9 * 0x10 + 8);
          iVar6 = *(int *)(iVar4 * 4 + _DAT_001629f0);
          if ((uVar3 & 0xff) != 0 || bVar11) {
            if (iVar4 == 0) {
              *(undefined2 *)(iVar6 + 0x30) = 0xd8;
            }
            else {
              *(undefined2 *)(iVar6 + 0x30) = 800;
            }
          }
          *(undefined4 *)(iVar6 + 0x28) = 0;
        }
      }
      else if ((uVar8 == 0xb745d) && (DAT_0010df08 == 2)) {
        FUN_001030e0(2,0);
      }
      puVar2 = (undefined4 *)(DAT_0010e5c4 + uVar9 * 0x10);
      pcVar10 = (code *)puVar2[1];
      if (pcVar10 == (code *)0x0) {
        (*_DAT_00161990)(0,0,0);
      }
      else {
        (*pcVar10)(*puVar2,*(undefined4 *)(DAT_0010e5c4 + uVar9 * 0x10 + 8),uVar7 == 4);
      }
      iVar4 = DAT_0010e5c4;
      if ((*(int *)(DAT_0010e5c4 + uVar9 * 0x10 + 4) == 0xaead9) && (_DAT_00162728 != 0)) {
        *(undefined1 *)(_DAT_00162728 + 0x16) = 0x11;
      }
      *(undefined1 *)(iVar4 + uVar9 * 0x10 + 0xc) = 0;
      *(char *)(iVar4 + 0x102) = *(char *)(iVar4 + 0x102) + -1;
      do {
        if (*(byte *)(iVar4 + 0x101) == uVar9) {
          *(char *)(iVar4 + 0x100) = (char)uVar9;
          goto LAB_00106ba8;
        }
        uVar9 = uVar9 + 1 & 0xf;
      } while (*(char *)(iVar4 + uVar9 * 0x10 + 0xc) == '\0');
      *(char *)(iVar4 + 0x100) = (char)uVar9;
      if (*(byte *)(iVar4 + 0x101) == uVar9) break;
    }
  }
LAB_00106ba8:
  if ((*(char *)(iVar4 + 0x102) == '\0') && (*(int *)(iVar4 + 0x104) == 0)) {
    FUN_001022cc();
  }
  if (*(char *)(DAT_0010e5c4 + 0x102) == '\0') {
    func_0x00081830(0x200);
  }
  return;
}



/* FUNCTION FUN_00106c2c @ 00106c2c */

void FUN_00106c2c(void)

{
  if (DAT_00162a40 == '\x01') {
    (*(code *)&SUB_000d4468)();
  }
  return;
}



/* FUNCTION FUN_00106c48 @ 00106c48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106c48(void)

{
  _DAT_40044108 = 0x400000;
  func_0x00080e84(0x100);
  FUN_00106c2c();
  return;
}



/* FUNCTION entry_00106c64 @ 00106c64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00106c64(void)

{
  char cVar1;
  
  cVar1 = DAT_00161de0;
  if ((_DAT_4004411c & 0x30000) == 0) {
    if ((int)(_DAT_4004411c << 0xd) < 0) {
      FUN_001059c4();
      if (cVar1 == '\x02') {
        DAT_00161de1 = 1;
        func_0x0008b404();
      }
      else {
        _DAT_40044108 = 0x40000;
      }
    }
    else if ((int)(_DAT_4004411c << 0xc) < 0) {
      _DAT_40044108 = 0x80000;
      func_0x00081830(0x100);
    }
    else if ((int)(_DAT_4004411c << 0xb) < 0) {
      func_0x0008b434(1);
    }
    else if ((int)(_DAT_4004411c << 10) < 0) {
      func_0x0008b434(2);
    }
    else if ((int)(_DAT_4004411c << 9) < 0) {
      FUN_00106c48();
    }
    else if ((int)(_DAT_4004411c << 7) < 0) {
      FUN_001018f4();
      _DAT_40044108 = 0x1000000;
    }
    else if ((int)(_DAT_4004411c << 6) < 0) {
      FUN_00101c54();
      _DAT_40044108 = 0x2000000;
    }
    else if ((int)(_DAT_4004411c << 5) < 0) {
      FUN_00104adc();
      _DAT_40044108 = 0x4000000;
    }
  }
  else {
    _DAT_00161db0 = 0;
    func_0x0008b478();
    _DAT_00161db0 = 0x106c65;
  }
  return;
}



/* FUNCTION FUN_00106d34 @ 00106d34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106d34(void)

{
  _DAT_40044108 = 0x80000;
  func_0x00081830(0x100);
  return;
}



/* FUNCTION entry_00106d4c @ 00106d4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00106d4c(int param_1,int param_2)

{
  if ((DAT_0016955b != '\0') && ((param_1 != 0 || (param_2 != 0)))) {
    func_0x00087ddc(1);
    func_0x0008b834();
  }
  do {
  } while ((_DAT_40506030 & 0x40) == 0);
  return;
}



/* FUNCTION entry_00106d7c @ 00106d7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00106d7c(void)

{
  uint uVar1;
  uint uVar2;
  uint local_18;
  uint local_14;
  
  _DAT_4050301c = _DAT_4050301c & 0xfffffff0;
  _DAT_40504008 = _DAT_40504008 | 0x80;
  _DAT_40504004 = _DAT_40504004 | 0x80;
  _DAT_40504000 = _DAT_40504000 | 0x80;
  _DAT_40503010 = _DAT_40503010 & 0xfffffff0;
  func_0x000ab858(&local_14,&local_18);
  uVar1 = local_14;
  uVar2 = local_18 + 0x7a;
  if (uVar2 < 0x271) {
    if (local_18 < uVar2) {
      while ((func_0x000ab858(&local_14,&local_18), (uVar1 - local_14 & 0xfffffff) < 0x8000001 ||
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
      func_0x000ab858(&local_14,&local_18);
    } while ((uVar1 - local_14 & 0xfffffff) < 0x8000001);
  } while (((local_14 - uVar1 & 0xfffffff) == 0) || (local_18 < uVar2));
  return;
}



/* FUNCTION entry_00106e28 @ 00106e28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00106e28(void)

{
  if ((_DAT_00169554 & 0x2001) == 0) {
    do {
      FUN_001017f0(0,DAT_0010e510);
      func_0x00082a3c();
    } while (DAT_0010e514 == 1);
  }
  DAT_0010e4d8 = DAT_0010e4d8 + 1;
  if (DAT_0010df08 - 3U < 2) {
    _DAT_00169554 = _DAT_00169554 | 0x8000;
  }
  return;
}



/* FUNCTION entry_00106e84 @ 00106e84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00106e84(int param_1)

{
  if (param_1 - 2U < 2) {
    _DAT_40500100 = 8;
    _DAT_40506008 = _DAT_40506008 & 0xfffbffff | 0x20000;
    do {
    } while ((_DAT_40506030 & 0x22) != 2);
  }
  return;
}



/* FUNCTION entry_00106ebc @ 00106ebc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int entry_00106ebc(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = func_0x000ade08();
  iVar2 = _DAT_00162724;
  if ((iVar3 == 0) && (_DAT_00162728 != 0)) {
    iVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      iVar4 = isIRQinterruptsEnabled();
    }
    if (iVar4 << 0x1f < 0) {
      if (*(char *)(_DAT_00162728 + 0x3e) == '\0') {
        func_0x000d68b0(_DAT_00162728,0);
        _DAT_00162c18 = *(int *)(iVar2 + 0x30) * 2 + *(int *)(iVar2 + 4) & 0xfffffff;
        (*(code *)&SUB_000ae614)();
      }
    }
    else {
      disableIRQinterrupts();
      if (*(char *)(_DAT_00162728 + 0x3e) == '\0') {
        func_0x000d68b0(_DAT_00162728,0);
        _DAT_00162c18 = *(int *)(iVar2 + 0x30) * 2 + *(int *)(iVar2 + 4) & 0xfffffff;
        (*(code *)&SUB_000ae614)();
      }
      enableIRQinterrupts();
    }
  }
  return iVar3;
}



/* FUNCTION entry_00106f40 @ 00106f40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00106f40(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = func_0x000ac5a0();
  iVar1 = _DAT_00162718;
  if ((iVar2 == 0) && (_DAT_00162718 != 0)) {
    *(undefined1 **)(_DAT_00162718 + 0x1c) = &LAB_001003dc_1;
    pcVar3 = &DAT_0016a670;
    do {
      if (*pcVar3 == '\t') {
        *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + -5000;
        return;
      }
      pcVar3 = pcVar3 + 0x40;
    } while (pcVar3 != (char *)0x16a7b0);
  }
  return;
}



/* FUNCTION FUN_00106f88 @ 00106f88 */

void FUN_00106f88(undefined4 param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x00081fe8(0x1101,0,param_1,1);
  *puVar1 = param_2;
  func_0x000d3ca8();
  return;
}



/* FUNCTION FUN_00106fa4 @ 00106fa4 */

void FUN_00106fa4(undefined4 param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x00081fe8(0x1102,0,param_1,1);
  *puVar1 = param_2;
  func_0x000d3ca8();
  return;
}



/* FUNCTION FUN_00106fc0 @ 00106fc0 */

undefined4 FUN_00106fc0(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x00081fe8(0x1101,0,0xc2d,6);
  if (DAT_0010e46c == '\x02') {
    *(ushort *)(puVar1 + 2) = (byte)(&DAT_0010dee8)[DAT_0016928d >> 4] | 0x200;
  }
  else if (DAT_0010e46c == '\x01') {
    *(ushort *)(puVar1 + 2) = (byte)(&DAT_0010dee0)[DAT_0016928d >> 4] | 0x100;
  }
  puVar1[4] = DAT_0016928d;
  *puVar1 = 0;
  func_0x000d3ca8();
  return 0;
}



/* FUNCTION FUN_0010702c @ 0010702c */

undefined4 FUN_0010702c(undefined1 *param_1,undefined4 param_2)

{
  DAT_0016928d = *param_1;
  FUN_00106fa4(param_2,0);
  return 0;
}



/* FUNCTION FUN_00107048 @ 00107048 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00107048(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  
  uVar1 = func_0x000d904c();
  if (_DAT_00169ee0 != 0) {
    iVar2 = func_0x000d90a8(param_1,_DAT_00169ee0,0xf8);
    uVar3 = 0;
    if (iVar2 == 0) goto LAB_0010706c;
    func_0x000822d4(_DAT_00169ee0,0);
  }
  uVar1 = uVar1 & 0xff;
  if (0xf8 < uVar1) {
    uVar1 = 0xf8;
  }
  _DAT_00169ee0 = func_0x0008218c(uVar1 + 1,0);
  uVar3 = 7;
  if (_DAT_00169ee0 != 0) {
    func_0x000d8dd8(_DAT_00169ee0,param_1,uVar1);
    *(undefined1 *)(_DAT_00169ee0 + uVar1) = 0;
    uVar3 = 0;
  }
LAB_0010706c:
  if (DAT_00169e98 == '\x01') {
    iVar2 = func_0x00081fe8(0x1103,0,0x2f,0x100);
    local_14 = (undefined1)param_2;
    local_13 = (undefined1)((uint)param_2 >> 8);
    local_12 = 0xf8;
    func_0x000d8dd8(iVar2,&local_14,3);
    func_0x000d8dd8(iVar2 + 3,param_1,0xf8);
    DAT_0010e520 = 1;
    (*(code *)&SUB_000d4ba4)(iVar2 + -0xc);
    if (DAT_00162a41 < '\x05') {
      DAT_00162a41 = DAT_00162a41 + '\x01';
    }
  }
  else {
    FUN_00106f88(param_2,uVar3);
  }
  return 0;
}



/* FUNCTION entry_0010711c @ 0010711c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010711c(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  func_0x00080e84(2);
  param_2[-1] = (char)param_1;
  if (param_1 - 1U < 4) {
    if (((param_1 == 4) && (*param_2 == '/')) && (DAT_0010e520 != '\0')) {
      *param_2 = '\x19';
      param_2[1] = -5;
      DAT_0010e520 = '\0';
      param_3 = 0xfd;
    }
    _DAT_00161e68 = param_2 + -1;
    _DAT_00161e70 = (undefined2)param_3;
    _DAT_00161e6c = param_4;
    if (DAT_00161e74 == -1) {
      DAT_00161e74 = '\0';
      (**(code **)(_DAT_00161e58 + 4))(_DAT_00161e68,param_3 + 1,0x87419);
    }
  }
  else {
    (*_DAT_00161994)(param_1,1,0,0,uVar1);
    (*_DAT_00161994)(param_1,1,0,0);
  }
  return;
}



/* FUNCTION FUN_001071a8 @ 001071a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001071a8(uint param_1,uint param_2,ushort *param_3)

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
  
  iVar2 = func_0x000d5fb0();
  if (DAT_00162a41 == -0x80) {
    if (iVar2 != 0) {
LAB_00107496:
      (*(code *)&SUB_000d4a7c)(iVar2,param_1,7,0);
      return;
    }
LAB_0010740e:
    (*(code *)&SUB_000d4a7c)(0,param_1,1,0);
    return;
  }
  DAT_00162a41 = DAT_00162a41 + -1;
  if (iVar2 == 0) goto LAB_0010740e;
  if (DAT_00162a41 < '\0') goto LAB_00107496;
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
        pcVar5 = &DAT_0016aaf0;
        uVar7 = 0;
        do {
          if ((*pcVar5 != '\0') && (iVar3 = func_0x000d8d90(param_3,pcVar5 + 1,6), iVar3 == 0)) {
            uVar7 = (uVar7 & 0xff) << 8 | 1;
            goto LAB_001072ca;
          }
          uVar7 = uVar7 + 1;
          pcVar5 = pcVar5 + 7;
        } while (uVar7 != 7);
      }
LAB_0010747c:
      func_0x000841f0("reject:%x",param_1);
      (*(code *)&SUB_000d4a7c)(iVar2,param_1,2,param_3);
      return;
    }
    if (param_2 < 2) goto LAB_0010747c;
    uVar7 = (uint)*param_3;
    if (uVar7 < 0xc) {
      if (*(char *)(uVar7 + 0x16aae4) == '\0') goto LAB_0010747c;
      if ((-1 < (int)(param_1 << 0x12)) && (param_1 != 0xc2d)) {
        if (param_1 < 0xc2e) {
          if ((param_1 != 0x406) && (param_1 != 0x41d)) goto LAB_0010747c;
        }
        else if (param_1 < 0xc7d) {
          if (param_1 < 0xc7b) goto LAB_0010747c;
        }
        else if (param_1 != 0x1405) goto LAB_0010747c;
      }
      uVar7 = (uVar7 & 0xff) << 8 | 4;
    }
    else {
      if ((6 < ((uVar7 & 0xfffffcff) - 0x80 & 0xffff)) ||
         (iVar3 = (uVar7 & 0xfffffcff) - 0x80, (&DAT_0016aaf0)[iVar3 * 7] != '\x02'))
      goto LAB_0010747c;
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
LAB_001072ca:
  local_22 = 0;
  puVar8 = (ushort *)0x0;
  local_2c = param_3;
  if (param_1 == 0xfd57) {
    puVar8 = (ushort *)func_0x0008218c(param_2 + 1,1);
    *(char *)puVar8 = (char)*param_3;
    *(char *)((int)puVar8 + 1) = (char)param_2 + -1;
    func_0x000d8dd8(puVar8 + 1,(undefined1 *)((int)param_3 + 1));
    param_2 = param_2 + 1 & 0xff;
    func_0x000841f0("vs_apcf\n");
    local_2c = puVar8;
  }
  if (param_2 == 0) {
    iVar3 = func_0x00081fe8(0x1105,uVar7,param_1,local_22);
    uVar6 = 0;
  }
  else {
    pcVar4 = *(code **)(iVar2 + 4);
    if (pcVar4 == (code *)0x0) {
      iVar3 = func_0x00081fe8(0x1105,uVar7,param_1,local_22);
      uVar6 = 4;
    }
    else {
      if ((int)((uint)*(byte *)(iVar2 + 2) << 0x19) < 0) {
        bVar1 = (*pcVar4)(0,local_2c,&local_22,param_2 & 0xffff);
        uVar6 = (uint)bVar1;
      }
      else {
        uVar6 = func_0x0008454c(0,local_2c,&local_22,param_2 & 0xffff,pcVar4);
      }
      if (uVar6 == 1) {
        func_0x000841f0("reject2:%x",param_1);
        (*(code *)&SUB_000d4a7c)(iVar2,param_1,0x12,0);
        goto LAB_0010737e;
      }
      iVar3 = func_0x00081fe8(0x1105,uVar7,param_1,local_22);
      if (uVar6 == 0) goto LAB_00107332;
    }
    (*_DAT_00161994)(uVar6,param_1,0,0);
  }
LAB_00107332:
  if (iVar3 == 0) {
    (*(code *)&SUB_000d4a7c)(iVar2,param_1,7);
  }
  else {
    if ((local_22 != 0) && (pcVar4 = *(code **)(iVar2 + 4), pcVar4 != (code *)0x0)) {
      if ((int)((uint)*(byte *)(iVar2 + 2) << 0x19) < 0) {
        bVar1 = (*pcVar4)(iVar3,local_2c,&local_22,param_2 & 0xffff);
        uVar6 = (uint)bVar1;
      }
      else {
        uVar6 = func_0x0008454c(iVar3,local_2c,&local_22,param_2 & 0xffff,pcVar4);
      }
    }
    if (uVar6 != 0) {
      (*_DAT_00161994)(uVar6,param_1,0,0);
    }
    func_0x0008203c(iVar3);
  }
LAB_0010737e:
  if (param_1 != 0xfd57) {
    return;
  }
  if (puVar8 == (ushort *)0x0) {
    return;
  }
  func_0x000822d4(puVar8);
  return;
}



/* FUNCTION FUN_00107520 @ 00107520 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107520(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_00162128 = param_2;
  _DAT_0016212c = param_1;
  _DAT_00162130 = param_3;
  _DAT_00162134 = param_4;
  _DAT_40071010 = param_1;
  _DAT_4007101c = _DAT_4007101c | param_2;
  _DAT_40071020 = param_2 | _DAT_40071020;
  _DAT_40071008 = _DAT_40071008 | 1;
  return;
}



/* FUNCTION entry_00107568 @ 00107568 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00107568(undefined4 param_1,undefined2 *param_2,uint param_3)

{
  int iVar1;
  undefined2 *puVar2;
  
  if (DAT_00169e98 == '\x01') {
    iVar1 = func_0x0008c184();
    if (iVar1 == 0) {
      (*_DAT_00161990)(0,0,0);
    }
    else {
      func_0x000d8dd8(*(ushort *)(iVar1 + 8) + 0x40610000,(ushort)param_2[2] + 0x40610000,param_2[1]
                     );
      puVar2 = (undefined2 *)func_0x00081fe8(0x1106,param_3 >> 8,0,8);
      *(uint *)(puVar2 + 2) = (uint)*(ushort *)(iVar1 + 8);
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      func_0x000d3ca8();
    }
    (*(code *)&SUB_0009dcc0)((param_3 >> 8) + 0x80,1);
    func_0x0008c228(param_2[2]);
  }
  else {
    (*(code *)&SUB_000a8648)(param_1,param_2);
  }
  return 0;
}



/* FUNCTION FUN_001075f0 @ 001075f0 */

void FUN_001075f0(int param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 8);
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 10);
  return;
}



/* FUNCTION FUN_00107600 @ 00107600 */

void FUN_00107600(int param_1,undefined2 *param_2)

{
  param_2[1] = *(undefined2 *)(param_1 + 10);
  *param_2 = *(undefined2 *)(param_1 + 8);
  return;
}



/* FUNCTION FUN_00107616 @ 00107616 */

void FUN_00107616(int param_1,undefined2 *param_2)

{
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 10);
  *param_2 = *(undefined2 *)(param_1 + 8);
  return;
}



/* FUNCTION FUN_00107628 @ 00107628 */

void FUN_00107628(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 3) = 0;
  (**(code **)*param_1)((int)param_1 + 0xb,1,&LAB_0010778c_1);
  func_0x00081830(4);
  return;
}



/* FUNCTION FUN_00107648 @ 00107648 */

void FUN_00107648(undefined4 *param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 3) = 1;
  (**(code **)*param_1)(param_1 + 2,param_2,&LAB_0010778c_1);
  func_0x00080e84(4);
  return;
}



/* FUNCTION FUN_00107668 @ 00107668 */

void FUN_00107668(undefined4 *param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 3) = 2;
  (**(code **)*param_1)(param_1[1],param_2,&LAB_0010778c_1);
  return;
}



/* FUNCTION FUN_00107680 @ 00107680 */

void FUN_00107680(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 3) = 3;
  (**(code **)*param_1)((int)param_1 + 0xb,1,&LAB_0010778c_1);
  return;
}



/* FUNCTION FUN_0010769c @ 0010769c */

void FUN_0010769c(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x00081fe8(0x1103,0,0x10,1);
  *puVar1 = 0;
  func_0x000d3ca8();
  func_0x000800f0(param_1 + 8,0,2);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_1 + 0xb);
  FUN_00107680(param_1);
  func_0x00081830(4);
  return;
}



/* FUNCTION FUN_00107744 @ 00107744 */

bool FUN_00107744(int param_1)

{
  int iVar1;
  undefined4 local_c;
  
  local_c = 0xc0301;
  iVar1 = func_0x000d8d90(&local_c,param_1 + 8,4);
  if (iVar1 == 0) {
    func_0x000d4d24(0xc03,0,0);
  }
  else {
    func_0x00080e84(4);
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_1 + 9);
    *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_1 + 10);
    *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_1 + 0xb);
  }
  return iVar1 == 0;
}



/* FUNCTION FUN_001078a4 @ 001078a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001078a4(uint param_1,uint param_2)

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
      if (uVar3 != 1) goto LAB_0010795a;
      goto LAB_00107954;
    }
    uVar4 = (param_1 & 0xff) << 8 | 4;
    if ((param_1 & 0xf80) == 0) {
      uVar3 = 0xfb;
LAB_001078c8:
      if (uVar4 == 0xff) goto LAB_0010795a;
    }
    else {
      uVar3 = 0xfb;
LAB_00107908:
      if ((&DAT_0016aaf0)[(uVar5 - 0x80) * 7] != '\x02') goto LAB_001078c8;
      uVar4 = 1;
      uVar3 = 0x3fd;
    }
    if (uVar3 < param_2) goto LAB_0010795a;
    uVar4 = uVar4 & 0xff;
    if (2 < uVar4) {
      if (uVar4 == 4) {
        iVar1 = func_0x000bb2c0();
        if (iVar1 != 0) {
          return iVar1 + 0x40610000;
        }
        goto LAB_0010795a;
      }
LAB_0010792a:
      (*_DAT_00161990)(0,0,0);
      goto LAB_0010795a;
    }
    if (uVar4 == 0) goto LAB_0010792a;
  }
  else {
    if (uVar3 != 1) {
      if ((uVar3 != 0) || ((param_1 & 0xf80) == 0)) goto LAB_0010795a;
      uVar3 = 0;
      uVar4 = 0xff;
      if (uVar5 < 0x87) goto LAB_00107908;
      goto LAB_001078c8;
    }
LAB_00107954:
    if (0x3fd < param_2) goto LAB_0010795a;
  }
  iVar1 = func_0x0008c1c8();
  if (iVar1 != 0) {
    return iVar1 + 0x40610000;
  }
  func_0x000841f0("noalcbuf\n");
LAB_0010795a:
  puVar2 = (undefined1 *)func_0x00081fe8(0x1103,0,0x1a,1);
  *puVar2 = 1;
  func_0x000d3ca8();
  iVar1 = func_0x0008218c(param_2,1);
  DAT_00162a42 = 1;
  return iVar1;
}



/* FUNCTION entry_001079ec @ 001079ec */

void entry_001079ec(void)

{
  func_0x00087638();
  func_0x00082954(6,&LAB_001076d8_1);
  func_0x00082954(7,&LAB_001074ec_1);
  func_0x00082954(8,&LAB_00107998_1);
  return;
}



/* FUNCTION FUN_00107a18 @ 00107a18 */

undefined4 FUN_00107a18(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x00081fe8(0x1101,0,param_2,0x41);
  func_0x000d8dd8(puVar1 + 1,0xdb5a4,0x28);
  puVar1[7] = puVar1[7] & 0x2f;
  func_0x000800f0(puVar1 + 0x29,0,0x18);
  *puVar1 = 0;
  func_0x000d3ca8(puVar1);
  return 0;
}



/* FUNCTION FUN_00107a5c @ 00107a5c */

void FUN_00107a5c(uint param_1,short param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(&DAT_0016a264 + (param_1 >> 8) * 4);
  puVar1 = (undefined1 *)func_0x00081fe8(0x1103,0,3,0xc);
  *puVar1 = param_3;
  *(short *)(puVar1 + 2) = (short)(param_1 >> 8) + param_2 * 0x100 + 0x180;
  puVar1[10] = 0;
  puVar1[0xb] = *(undefined1 *)(iVar2 + 0x187);
  func_0x000d8dd8(puVar1 + 4,iVar2 + 0x72,6);
  func_0x000d3ca8(puVar1);
  return;
}



/* FUNCTION FUN_00107ab8 @ 00107ab8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00107ab8(byte *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 < 3) {
    if (*param_1 == 0) {
      DAT_00169e98 = 0;
      uVar2 = 0;
    }
    else {
      iVar1 = func_0x00090400(3);
      if (iVar1 == 0) {
        DAT_00169e98 = *param_1;
        uVar2 = 0;
        if (DAT_00169e98 == 1) {
          _DAT_0016a264 = func_0x0008218c(0x37c,0);
          DAT_0016aaf0 = 1;
          func_0x00099d14(0,0);
        }
      }
      else {
        uVar2 = 0xc;
      }
    }
  }
  else {
    uVar2 = 0x12;
  }
  FUN_00106f88(param_2,uVar2);
  return 0;
}



/* FUNCTION FUN_00107b28 @ 00107b28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00107b28(undefined4 *param_1,undefined4 param_2)

{
  (*_DAT_00169298)(1,6,param_1);
  func_0x000abe24(*param_1,*(undefined2 *)(param_1 + 1));
  func_0x000bbaa4(param_1);
  FUN_00106f88(param_2,0);
  return 0;
}



/* FUNCTION FUN_00107b70 @ 00107b70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107b70(void)

{
  _DAT_40600108 = DAT_0010e5cc | 0x80;
  _DAT_40621028 = (DAT_0010e7af & 0xf) << 4;
  _DAT_4062101c = 0;
  _DAT_40620834 = 0;
  _DAT_40620000 = 0x10f0100;
  return;
}



/* FUNCTION FUN_00107be0 @ 00107be0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107be0(undefined4 *param_1)

{
  if (DAT_0010e58b == '\0') {
    *param_1 = _DAT_40600108;
    param_1[1] = _DAT_40620000;
    param_1[2] = _DAT_4062101c;
    param_1[3] = _DAT_40621028;
    param_1[4] = _DAT_40620834;
    DAT_0010e58b = '\x01';
  }
  return;
}



/* FUNCTION FUN_00107c28 @ 00107c28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107c28(undefined4 *param_1)

{
  _DAT_40600108 = *param_1;
  _DAT_40620000 = param_1[1];
  _DAT_4062101c = param_1[2];
  _DAT_40621028 = param_1[3];
  _DAT_40620834 = param_1[4];
  DAT_0010e58b = 0;
  return;
}



/* FUNCTION FUN_00107c68 @ 00107c68 */

undefined4 FUN_00107c68(char *param_1,undefined4 param_2)

{
  if (*param_1 == '\0') {
    FUN_00107c28(&DAT_0010e59c);
    FUN_001017a4(1);
  }
  else {
    FUN_001017a4(2);
    FUN_00107be0(&DAT_0010e59c);
    DAT_0010e5cc = param_1[1];
    DAT_0010e7af = param_1[2];
    FUN_00107b70();
  }
  func_0x000841f0("bb_tx_tone:%x\n",*param_1);
  FUN_00106fa4(param_2,0);
  return 0;
}



/* FUNCTION FUN_00107ccc @ 00107ccc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00107ccc(ushort *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x12;
  if (0x15 < *param_1) {
    _DAT_00169e7c = 0x4000;
    uVar1 = 0;
  }
  FUN_00106f88(param_2,uVar1);
  return 0;
}



/* FUNCTION FUN_00107cf0 @ 00107cf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00107cf0(byte *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (((DAT_0010df08 == 2) && (iVar1 = FUN_0010253c(), iVar1 == 0)) &&
     ((int)((uint)*param_1 << 0x1e) < 0)) {
    _DAT_00169e80 = 0x200;
    _DAT_00169e82 = 0x12;
  }
  (*(code *)&SUB_00092814)(param_1,param_2);
  _DAT_00169e80 = 0x800;
  _DAT_00169e82 = 0x12;
  return 0;
}



/* FUNCTION FUN_00107d40 @ 00107d40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00107d40(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0xc;
  if ((DAT_00169ef4 == '\x01') && (iVar1 = func_0x000ac79c(), iVar1 != 0)) {
    (*_DAT_00161990)(0,0,0);
  }
  FUN_00106f88(param_2,iVar1);
  return 0;
}



/* FUNCTION FUN_00107d7c @ 00107d7c */

undefined4 FUN_00107d7c(byte *param_1,undefined4 param_2)

{
  FUN_00106f88(param_2,-(1 < *param_1) & 0x12);
  return 0;
}



/* FUNCTION entry_00107d98 @ 00107d98 */

undefined4 entry_00107d98(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0x1802) {
    FUN_00107ab8(param_2,0x1802);
    uVar1 = 0;
    goto LAB_00107e9c;
  }
  if (param_4 < 0x1803) {
    if (param_4 == 0xc18) {
      FUN_00107ccc(param_2,0xc18);
      uVar1 = 0;
      goto LAB_00107e9c;
    }
    if (param_4 < 0xc19) {
      if (param_4 == 0x405) {
        *(undefined1 *)(param_2 + 0xc) = 0;
        uVar1 = (*(code *)&SUB_00090c1c)(param_1,param_2,param_3,0x405);
        goto LAB_00107e9c;
      }
      if (param_4 == 0xc13) {
        FUN_00107048(param_2,0xc13);
        uVar1 = 0;
        goto LAB_00107e9c;
      }
      if (param_4 == 0x402) {
        FUN_00107d40(param_2,0x402);
        uVar1 = 0;
        goto LAB_00107e9c;
      }
    }
    else {
      if (param_4 == 0xc1a) {
        FUN_00107cf0(param_2,0xc1a);
        uVar1 = 0;
        goto LAB_00107e9c;
      }
      if (param_4 == 0x1002) {
        FUN_00107a18(0,0x1002);
        uVar1 = 0;
        goto LAB_00107e9c;
      }
    }
LAB_00107eb0:
    uVar1 = (*(code *)&SUB_00090c1c)(param_1,param_2,param_3,param_4);
LAB_00107e80:
    if ((param_4 & 0xfffffff7) == 0x1803) goto LAB_00107e8c;
  }
  else {
    if (param_4 == 0xfcc6) {
      FUN_00107c68(param_2,0xfcc6);
      uVar1 = 0;
      goto LAB_00107e9c;
    }
    if (0xfcc6 < param_4) {
      if (param_4 == 0xfcc7) {
        FUN_0010702c(param_2,0xfcc7);
        uVar1 = 0;
        goto LAB_00107e9c;
      }
      if (param_4 == 0xfcc9) {
        FUN_00106fc0(param_2,0xfcc9);
        uVar1 = 0;
        goto LAB_00107e9c;
      }
      goto LAB_00107eb0;
    }
    if (param_4 == 0x1804) {
      FUN_00107d7c(param_2,0x1804);
      uVar1 = 0;
      goto LAB_00107e9c;
    }
    if (param_4 == 0xfc70) {
      FUN_00107b28(param_2,0xfc70);
      uVar1 = 0;
      goto LAB_00107e9c;
    }
    uVar1 = (*(code *)&SUB_00090c1c)(param_1,param_2,param_3,param_4);
    if (param_4 != 0x1806) goto LAB_00107e80;
LAB_00107e8c:
    FUN_001017a4(2);
    FUN_0010216c();
  }
  if (param_4 == 0x180c) {
    FUN_001017a4(1);
  }
LAB_00107e9c:
  func_0x000841f0("opm:%x\n",param_4);
  return uVar1;
}



/* FUNCTION FUN_00107f04 @ 00107f04 */

void FUN_00107f04(undefined4 param_1,undefined1 param_2,undefined2 param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x00081fe8(0x1101,0,param_1,4);
  *puVar1 = param_2;
  *(undefined2 *)(puVar1 + 2) = param_3;
  func_0x000d3ca8();
  return;
}



/* FUNCTION FUN_00107f24 @ 00107f24 */

undefined4 FUN_00107f24(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00107f04(param_3,0xc,*param_1);
  return 0;
}



/* FUNCTION FUN_00107f38 @ 00107f38 */

undefined4 FUN_00107f38(undefined2 *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  byte local_2b;
  ushort local_2a [3];
  
  uVar4 = param_2 >> 8;
  iVar2 = *(int *)(&DAT_0016a264 + uVar4 * 4);
  iVar1 = func_0x00082794(param_2);
  uVar3 = 2;
  if (iVar1 != 0) {
    if (*(char *)(iVar2 + 0x36) == '\x01') {
      uVar3 = 0xc;
    }
    else {
      if ((*(char *)(iVar2 + 0x3c) == '\x02') && (param_1[1] != 0)) {
        func_0x00093d5c(uVar4 & 0xff,local_2a,&local_2b);
        if ((uint)(ushort)param_1[1] <= (uint)local_2a[0]) {
          FUN_00107f04(param_3,0x12,*param_1);
          uVar3 = 2;
          goto LAB_00107f94;
        }
        if ((local_2b != 0) && ((uint)(ushort)param_1[1] <= (uint)local_2a[0] * (uint)local_2b)) {
          func_0x000b35a0(uVar4 & 0xff,0,0,0);
          func_0x00082068(0x622,param_2,param_2);
        }
      }
      *(undefined2 *)(iVar2 + 0x1c) = 8000;
      func_0x000a9d30(uVar4 & 0xff,8000,*(undefined1 *)(iVar2 + 0x36));
      func_0x000b38c0(uVar4 & 0xff,*(undefined2 *)(iVar2 + 0x1c));
      uVar3 = 0;
    }
  }
LAB_00107f94:
  FUN_00107f04(param_3,uVar3,*param_1);
  return 0;
}



/* FUNCTION FUN_00108014 @ 00108014 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00108014(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_54 [64];
  
  iVar2 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082794(param_2);
  if (iVar1 == 4) {
    func_0x000d8dd8(auStack_54,&DAT_0010d540,0x3c);
    func_0x0009978c(param_3,0);
    (*_DAT_00161a10)(param_2,1,1,auStack_54);
  }
  else if (iVar1 == 9) {
    func_0x00081f58(0x606,param_2);
    func_0x000826d4(param_2,1);
    func_0x0009978c(param_3,0);
    if ((~*(byte *)(iVar2 + 0x178) & 3) != 0) {
      func_0x00082068(0x614,param_2,param_2);
    }
    *(undefined1 *)(param_1 + 6) = 0;
    uVar3 = param_2 >> 8 & 0xff;
    iVar1 = func_0x00090448(uVar3,iVar2 + 0x38);
    if (iVar1 == 0) {
      func_0x000841f0("msserr\n");
      *(undefined1 *)(iVar2 + 0x44) = 1;
      func_0x000a9a30(uVar3,0x33,*(undefined1 *)(iVar2 + 0x39));
    }
    else {
      func_0x000841f0(&DAT_0010d134);
      *(undefined1 *)(iVar2 + 700) = 1;
      *(undefined1 *)(iVar2 + 0x43) = 1;
      func_0x0009b4c4(param_2);
    }
    iVar1 = func_0x00090650();
    if (iVar1 != 0) {
      func_0x00082068(0x61d,param_2,param_2);
    }
    func_0x00082068(0x620,param_2,param_2);
  }
  else {
    func_0x0009978c(param_3,0xc);
  }
  return 0;
}



/* FUNCTION FUN_00108120 @ 00108120 */

undefined4 FUN_00108120(undefined2 *param_1,uint param_2,undefined4 param_3)

{
  if ((ushort)param_1[1] < 0x800) {
    func_0x000841f0("FLUSH:%x\n");
    func_0x000b3368(param_2 >> 8,0);
  }
  FUN_00107f04(param_3,0xc,*param_1);
  return 0;
}



/* FUNCTION FUN_00108154 @ 00108154 */

void FUN_00108154(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x00081fe8(0x1101,0,param_1,7);
  *puVar1 = param_2;
  func_0x000d8dd8(puVar1 + 1,param_3,6);
  func_0x000d3ca8(puVar1);
  return;
}



/* FUNCTION FUN_00108180 @ 00108180 */

undefined4 FUN_00108180(undefined2 *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082794(param_2);
  if ((iVar1 == 0) || ((iVar1 - 0x16U & 0xff) < 4)) {
    func_0x0009978c(param_3,2);
  }
  else if ((*(char *)(iVar4 + 0x187) == '\0') && (*(char *)(iVar4 + 0x36) == '\0')) {
    func_0x0009978c(param_3,0xc);
  }
  else {
    func_0x0009978c(param_3,0);
    if (*(char *)(iVar4 + 0x36) == '\0') {
      func_0x00082068(0x616,param_2,param_2);
    }
    else {
      puVar2 = (undefined1 *)func_0x00081fe8(0x1103,0,0x1c,6);
      *puVar2 = 0;
      *(undefined2 *)(puVar2 + 2) = *param_1;
      uVar3 = func_0x000b3738(param_2 >> 8 & 0xff);
      *(short *)(puVar2 + 4) = (short)((uVar3 & 0x1ffff) >> 2);
      func_0x000d3ca8(puVar2);
    }
  }
  return 0;
}



/* FUNCTION FUN_00108224 @ 00108224 */

undefined4 FUN_00108224(int param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar9 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  iVar3 = func_0x00082794(param_2);
  if (iVar3 == 0) {
    uVar8 = 2;
  }
  else {
    uVar8 = 2;
    if (3 < (iVar3 - 0x16U & 0xff)) {
      uVar7 = (uint)*(ushort *)(param_1 + 2);
      uVar8 = 0x12;
      if ((((((uVar7 < 0x541) && (-1 < (int)(uVar7 << 0x1f))) &&
            (uVar6 = (uint)*(ushort *)(param_1 + 4), 5 < uVar6)) &&
           ((-1 < (int)(uVar6 << 0x1f) && (uVar5 = (uint)*(ushort *)(param_1 + 6), uVar5 != 0)))) &&
          ((*(ushort *)(param_1 + 8) < 0x29 &&
           ((uVar5 <= *(ushort *)(param_1 + 2) >> 1 && (uVar6 <= uVar7)))))) &&
         (((uVar5 + *(ushort *)(param_1 + 8)) * 2 < uVar7 &&
          (uVar8 = 0xc, (int)((uint)*(ushort *)(iVar9 + 0x22) << 0x1d) < 0)))) {
        if (*(char *)(iVar9 + 0x3c) == '\0') {
          iVar3 = func_0x000a9800(iVar9 + 0x54,7);
          if (iVar3 == 0) {
            uVar8 = 0x1a;
          }
          else {
            puVar4 = (ushort *)func_0x00081fe8(0x60d,param_2,param_2,8);
            uVar1 = *(ushort *)(param_1 + 2);
            *puVar4 = uVar1;
            uVar2 = *(ushort *)(param_1 + 4);
            puVar4[1] = uVar2;
            if (0x180 < uVar1) {
              *puVar4 = 0x180;
            }
            if (0x180 < uVar2) {
              puVar4[1] = 0x180;
            }
            puVar4[2] = *(ushort *)(param_1 + 6);
            puVar4[3] = *(ushort *)(param_1 + 8);
            func_0x0008203c();
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xc;
        }
      }
    }
  }
  func_0x0009978c(param_3,uVar8);
  return 0;
}



/* FUNCTION FUN_00108300 @ 00108300 */

undefined4 FUN_00108300(undefined2 *param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  iVar2 = func_0x00082794(param_2);
  uVar3 = 2;
  if (iVar2 != 0) {
    uVar1 = param_1[1];
    uVar3 = 0x12;
    if (((uVar1 & 0xf0) == 0) && (uVar3 = 0x11, (uVar1 & 10) == 0)) {
      *(ushort *)(iVar4 + 0x22) = uVar1;
      if (*(char *)(iVar4 + 0x36) == '\0') {
        *(ushort *)(iVar4 + 0x22) = uVar1 & 0xfffe;
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
      }
    }
  }
  FUN_00107f04(param_3,uVar3,*param_1);
  return 0;
}



/* FUNCTION entry_00108350 @ 00108350 */

undefined4 entry_00108350(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  if (param_4 == 0x803) {
    FUN_00108224(param_2,param_3,0x803);
    uVar2 = 0;
    goto LAB_00108410;
  }
  if (param_4 < 0x804) {
    if (param_4 == 0x41f) {
      uVar2 = FUN_00108180(param_2,param_3,0x41f);
      goto LAB_00108410;
    }
    if (param_4 < 0x420) {
      if (param_4 == 0x409) {
        uVar2 = FUN_00108014(param_2,param_3,0x409);
        goto LAB_00108410;
      }
      if (param_4 == 0x40b) {
        func_0x000841f0(&DAT_0010d150);
        puVar3 = (undefined1 *)(param_2 + 6);
        do {
          func_0x000841f0(&DAT_0010d158,*puVar3);
          puVar3 = puVar3 + 1;
        } while (puVar3 != (undefined1 *)(param_2 + 0x16));
        uVar2 = (*(code *)&SUB_0009dbc0)(param_1,param_2,param_3,0x40b);
        goto LAB_00108410;
      }
    }
    else if ((param_4 - 0x42c & 0xffff) < 4) {
      uVar1 = func_0x00082794(param_3);
      if (uVar1 < 0x44) {
        if (0x41 < uVar1) {
LAB_00108452:
          uVar2 = (*(code *)&SUB_0009dbc0)(param_1,param_2,param_3,param_4);
          goto LAB_00108410;
        }
      }
      else if (uVar1 == 0x4a) goto LAB_00108452;
      FUN_00108154(param_4,0xc,param_2);
      uVar2 = 0;
      goto LAB_00108410;
    }
  }
  else {
    if (param_4 == 0xc28) {
      uVar2 = FUN_00108120(param_2,param_3,0xc28);
      goto LAB_00108410;
    }
    if (param_4 < 0xc29) {
      if (param_4 == 0x80d) {
        uVar2 = FUN_00108300(param_2,param_3,0x80d);
        goto LAB_00108410;
      }
      if (param_4 == 0x811) {
        FUN_00107f24(param_2,param_3,0x811);
        uVar2 = 0;
        goto LAB_00108410;
      }
    }
    else if (param_4 == 0xc37) {
      FUN_00107f38(param_2,param_3,0xc37);
      uVar2 = 0;
      goto LAB_00108410;
    }
  }
  uVar2 = (*(code *)&SUB_0009dbc0)(param_1,param_2,param_3,param_4);
LAB_00108410:
  func_0x000841f0("opc:%x\n",param_4);
  return uVar2;
}



/* FUNCTION FUN_001084c4 @ 001084c4 */

undefined4 FUN_001084c4(byte *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (1 < *param_1) {
    uVar1 = 0x12;
  }
  func_0x000bb49c(param_2,uVar1);
  return 0;
}



/* FUNCTION FUN_001084dc @ 001084dc */

undefined4 FUN_001084dc(undefined4 param_1,undefined4 param_2)

{
  func_0x000bb49c(param_2,0);
  return 0;
}



/* FUNCTION FUN_001084ec @ 001084ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001084ec(char *param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  byte bVar10;
  ushort *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 uVar15;
  uint local_d8;
  byte local_c9;
  undefined4 local_c8;
  undefined2 local_c4;
  undefined1 auStack_c2 [6];
  ushort auStack_bc [2];
  undefined1 local_b7;
  byte local_b6;
  byte local_b5;
  char local_b4;
  char local_b3;
  char local_b2;
  ushort local_b0 [18];
  undefined1 uStack_8c;
  uint local_88 [4];
  undefined2 local_78;
  undefined1 local_76 [2];
  uint local_74 [20];
  
  local_c9 = 0;
  func_0x000800f0(local_88,0,0x60);
  if (DAT_0016a959 == '\x01') {
    iVar7 = 0xc;
    uVar15 = 0;
    goto LAB_001088b0;
  }
  DAT_0016a959 = '\x02';
  local_c9 = 0;
  pcVar8 = &DAT_0016a530;
  bVar1 = false;
  bVar10 = 0;
  do {
    if (*pcVar8 == '\x05') {
      if (bVar1) {
        local_c9 = bVar10;
      }
      iVar7 = 0xc;
      uVar15 = 0;
      if (bVar10 < 0xc) goto LAB_001088b0;
      goto LAB_00108546;
    }
    bVar10 = bVar10 + 1;
    pcVar8 = pcVar8 + 0x40;
    bVar1 = true;
  } while (bVar10 != 0xc);
  local_c9 = 0xc;
LAB_00108546:
  if (*param_1 == '\0') {
    iVar4 = func_0x000bb4d4(param_1 + 3,param_1[2]);
    iVar7 = 0xb;
    if (iVar4 != 0) {
      uVar15 = 0;
      goto LAB_001088b0;
    }
  }
  bVar10 = param_1[9];
  uVar2 = (uint)bVar10;
  local_d8 = uVar2 & 0xfffffff8;
  if ((bVar10 & 0xf8) != 0) {
    iVar7 = 0x12;
    uVar15 = 0;
    goto LAB_001088b0;
  }
  uVar14 = (uint)(byte)(*(char *)((uVar2 & 0xf) + 0xd98e4) + *(char *)((bVar10 >> 4) + 0xd98e4));
  if (uVar14 != 0) {
    puVar11 = (ushort *)(param_1 + 10);
    uVar9 = local_d8;
    do {
      if (((local_d8 + 2 & uVar2) == 0) || ((uVar2 & 1) != uVar9)) {
        if ((*puVar11 < puVar11[1]) || ((puVar11[1] < 4 || (*puVar11 < 4)))) {
          if ((int)uVar9 < (int)uVar14) {
            iVar7 = 0x12;
            uVar15 = 0;
            goto LAB_001088b0;
          }
          break;
        }
      }
      uVar9 = uVar9 + 1;
      puVar11 = puVar11 + 8;
    } while ((int)uVar9 < (int)uVar14);
    puVar11 = (ushort *)(param_1 + 0xe);
    uVar2 = local_d8;
    do {
      uVar9 = (uint)puVar11[1];
      if (((((uVar9 < *puVar11) || (puVar11[5] < puVar11[4])) || (*puVar11 < 6)) ||
          ((0xc80 < uVar9 || (0xc76 < (puVar11[3] - 10 & 0xffff))))) ||
         ((499 < puVar11[2] ||
          ((int)((uint)puVar11[3] * 10) < (int)(uVar9 * (puVar11[2] + 1) * 5 + 1) >> 1)))) {
        if ((int)uVar2 < (int)uVar14) {
          iVar7 = 0x12;
          uVar15 = 0;
          goto LAB_001088b0;
        }
        break;
      }
      uVar2 = uVar2 + 1;
      puVar11 = puVar11 + 8;
    } while ((int)uVar2 < (int)uVar14);
  }
  if (1 < (byte)param_1[2]) {
    iVar7 = 0x12;
    uVar15 = 0;
    goto LAB_001088b0;
  }
  if (3 < (byte)param_1[1]) {
    iVar7 = 0x12;
    uVar15 = 0;
    goto LAB_001088b0;
  }
  if (((int)((uint)(byte)param_1[1] << 0x1f) < 0) &&
     (iVar7 = func_0x00084268(0x16a7fa,0xd98b4), iVar7 != 0)) {
    iVar7 = 0x12;
    uVar15 = 0;
    goto LAB_001088b0;
  }
  iVar7 = func_0x000bba28(&local_c9);
  uVar15 = 0;
  if (iVar7 != 0) goto LAB_001088b0;
  uVar2 = local_d8;
  if (uVar14 != 0) {
    puVar11 = (ushort *)(param_1 + 0xe);
    puVar6 = local_88;
    do {
      uVar5 = (uint)*puVar11 * 2;
      uVar9 = (uint)puVar11[4];
      if (uVar5 < puVar11[4]) {
        uVar9 = uVar5;
      }
      if (uVar9 < 2) {
        uVar9 = 2;
      }
      uVar3 = (uint)puVar11[1] * 2;
      uVar12 = (uint)puVar11[5];
      if (uVar3 < puVar11[5]) {
        uVar12 = uVar3;
      }
      if (uVar12 < uVar9) {
        uVar12 = uVar9;
      }
      puVar6[1] = uVar3;
      *puVar6 = uVar5;
      puVar6[2] = uVar9;
      puVar6[3] = uVar12;
      *(undefined1 *)((int)puVar6 + 0x12) = 0;
      *(undefined1 *)((int)puVar6 + 0x13) = 0;
      *(ushort *)(puVar6 + 4) = (ushort)local_c9;
      iVar7 = func_0x000d7d20(puVar6);
      if (iVar7 != 0) {
        func_0x000841f0("i = :%x\n",uVar2);
        func_0x000841f0("i:%x\n",uVar2);
        iVar7 = 0x3b;
        if ((int)uVar14 <= (int)uVar2) goto LAB_00108726;
        uVar15 = 0;
        goto LAB_001088b0;
      }
      uVar2 = uVar2 + 1;
      puVar11 = puVar11 + 8;
      puVar6 = puVar6 + 8;
    } while ((int)uVar2 < (int)uVar14);
  }
  func_0x000841f0("i:%x\n",uVar2);
LAB_00108726:
  if (*(int *)((uint)local_c9 * 0x40 + 0x16a4f4) != 0) {
    (*_DAT_00161990)(0,0);
  }
  bVar10 = param_1[1];
  if (bVar10 == 2) {
LAB_001087a4:
    *(undefined4 *)((uint)local_c9 * 0x40 + 0x16a4f8) = _DAT_0016a7f4;
    *(undefined2 *)((uint)local_c9 * 0x40 + 0x16a4fc) = _DAT_0016a7f8;
  }
  else {
    if (bVar10 < 3) {
      if (bVar10 == 0) goto LAB_001087a4;
    }
    else if (bVar10 != 3) {
      (*_DAT_00161994)(bVar10,0,0);
      goto LAB_001087c0;
    }
    func_0x000d8dd8((uint)local_c9 * 0x40 + 0x16a4f8,0x16a7fa,6);
  }
LAB_001087c0:
  *(char **)((uint)local_c9 * 0x40 + 0x16a4f4) = param_1;
  *(undefined1 *)((local_c9 + 1) * 0x40 + 0x16a4f0) = 5;
  func_0x000d8dd8(auStack_c2,param_1 + 3,6);
  func_0x000d8dd8(auStack_bc,0x16a805,5);
  local_b6 = param_1[9];
  puVar13 = &local_c8;
  if (uVar14 != 0) {
    pcVar8 = param_1 + 10;
    puVar6 = local_88;
    do {
      *(undefined2 *)(puVar13 + 6) = *(undefined2 *)pcVar8;
      *(undefined2 *)((int)puVar13 + 0x1a) = *(undefined2 *)(pcVar8 + 2);
      *(short *)(puVar13 + 7) = (short)(puVar6[5] >> 1);
      *(short *)((int)puVar13 + 0x1e) = (short)puVar6[6];
      *(undefined2 *)(puVar13 + 8) = *(undefined2 *)(pcVar8 + 8);
      *(undefined2 *)((int)puVar13 + 0x22) = *(undefined2 *)(pcVar8 + 10);
      local_d8 = local_d8 + 1;
      pcVar8 = pcVar8 + 0x10;
      puVar13 = puVar13 + 3;
      puVar6 = puVar6 + 8;
    } while ((int)local_d8 < (int)uVar14);
  }
  if ((local_b6 & 5) == 5) {
    iVar7 = uVar14 - 1;
    uVar2 = (uint)local_b0[1] + (uint)local_b0[iVar7 * 6 + 1];
    if (local_b0[0] < uVar2) {
      local_b0[0] = (ushort)uVar2;
    }
    if (local_b0[iVar7 * 6] < uVar2) {
      local_b0[iVar7 * 6] = local_b0[1] + local_b0[iVar7 * 6 + 1];
    }
  }
  local_b5 = local_c9;
  local_b4 = param_1[1];
  local_b3 = param_1[2];
  local_b2 = *param_1;
  local_c8 = *(undefined4 *)((uint)local_c9 * 0x40 + 0x16a4f8);
  local_c4 = *(undefined2 *)((uint)local_c9 * 0x40 + 0x16a4fc);
  local_b7 = 1;
  uStack_8c = DAT_0016a8c2;
  iVar4 = func_0x000d0788();
  uVar15 = 1;
  iVar7 = 0;
  if (iVar4 != 0) {
    iVar7 = 3;
    uVar15 = 1;
  }
LAB_001088b0:
  func_0x000bb4b8(param_2,iVar7);
  return uVar15;
}



/* FUNCTION entry_001088ec @ 001088ec */

undefined4 entry_001088ec(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  char cVar3;
  
  switch(param_4 - 0x200aU & 0xffff) {
  case 0:
    cVar3 = '\0';
    if (DAT_0010e518 == '\0') break;
    uVar2 = FUN_001084c4(param_2,0x200a);
LAB_00108966:
    func_0x000841f0("opllm:%x\n",param_4);
    if (param_4 != 0x203b) {
      return uVar2;
    }
    cVar3 = '\0';
    goto LAB_00108976;
  default:
    cVar3 = '\0';
    break;
  case 3:
    func_0x000800f0(0x16a805,0xff,5);
    cVar3 = DAT_0016a8c2;
    DAT_0016a809 = DAT_0016a809 & 0x1f;
    if (DAT_0016a8c2 != '\0') {
      DAT_0016a8c2 = '\0';
    }
    break;
  case 0x13:
  case 0x14:
  case 0x29:
  case 0x2a:
    FUN_001017a4(2);
    DAT_0016a530 = 0;
    DAT_0016a570 = 0;
    DAT_0016a5b0 = 0;
    DAT_0016a5f0 = 0;
    DAT_0016a630 = 0;
    cVar3 = '\0';
    break;
  case 0x15:
    FUN_001017a4(1);
    DAT_0016a530 = 0x11;
    DAT_0016a570 = 0x11;
    DAT_0016a5b0 = 0x11;
    DAT_0016a5f0 = 0x11;
    DAT_0016a630 = 0x11;
    cVar3 = '\0';
    break;
  case 0x2f:
    cVar3 = '\0';
    if (DAT_0010e518 != '\0') {
      func_0x000bb49c(0x2039,0);
      uVar2 = 0;
      goto LAB_00108966;
    }
    break;
  case 0x31:
    DAT_0016a959 = 0;
    cVar3 = '\0';
    break;
  case 0x39:
    if (*(char *)(param_2 + 1) == '\x02') {
      *(undefined1 *)(param_2 + 1) = 0;
    }
    func_0x000800f0(0x16a805,0xff,5);
    DAT_0016a809 = DAT_0016a809 & 0x1f;
    uVar1 = (ushort)DAT_0010e09a;
    *(ushort *)(param_2 + 0xe) = uVar1;
    *(ushort *)(param_2 + 0x10) = uVar1;
    *(undefined2 *)(param_2 + 0xc) = 0x12;
    if ((int)((uint)*(byte *)(param_2 + 9) << 0x1e) < 0) {
      *(byte *)(param_2 + 9) = *(byte *)(param_2 + 9) & 0xfd;
      *(undefined2 *)(param_2 + 0x1c) = 0x12;
      *(short *)(param_2 + 0x1a) = *(short *)(param_2 + 0x1a) << 2;
    }
    cVar3 = '\0';
    if ((int)((uint)*(byte *)(param_2 + 9) << 0x1d) < 0) {
      *(undefined2 *)(param_2 + 0x2c) = 0x12;
      *(short *)(param_2 + 0x2a) = *(short *)(param_2 + 0x2a) << 1;
    }
  }
  uVar2 = (*(code *)&SUB_000bc914)(param_1,param_2,param_3,param_4);
  func_0x000841f0("opllm:%x\n",param_4);
  if (param_4 == 0x203b) {
LAB_00108976:
    DAT_0016a959 = 0;
  }
  if (cVar3 != '\0') {
    DAT_0016a8c2 = '\x01';
  }
  return uVar2;
}



/* FUNCTION entry_00108a98 @ 00108a98 */

undefined4 entry_00108a98(undefined4 param_1,undefined2 *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  
  if (param_4 == 0x80d) {
    FUN_00107f04(0x80d,0,*param_2);
    uVar2 = 0;
  }
  else {
    if (param_4 == 0x2013) {
      if (0x10 < (ushort)param_2[3]) {
        param_2[3] = 0x10;
      }
      if ((ushort)param_2[1] <= (ushort)DAT_0010e09a) {
        uVar1 = (ushort)DAT_0010e09a;
        param_2[1] = uVar1;
        param_2[2] = uVar1;
      }
      func_0x000841f0("UP:%x,%x,%x,%x\n",param_2[1],param_2[2],param_2[3],param_2[4]);
    }
    uVar2 = (*(code *)&SUB_000c1c08)(param_1,param_2,param_3,param_4);
  }
  func_0x000841f0("opllc:%x\n",param_4);
  return uVar2;
}



/* FUNCTION entry_00108b1c @ 00108b1c */

undefined4 entry_00108b1c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = *(int *)((param_3 >> 8) * 4 + 0x16a95c);
  bVar1 = *(byte *)(iVar2 + 0x44);
  if ((bVar1 & 3) == 0) {
    func_0x000c1d14();
  }
  else {
    *(byte *)(iVar2 + 0x44) = bVar1 & 0xfc;
    func_0x000c1d14();
    *(byte *)(iVar2 + 0x44) = bVar1 & 3 | *(byte *)(iVar2 + 0x44) & 0xfc;
  }
  return 0;
}



/* FUNCTION entry_00108b68 @ 00108b68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00108b68(undefined4 param_1,int param_2,uint param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  param_3 = param_3 >> 8;
  iVar4 = *(int *)(param_3 * 4 + 0x16a95c);
  if (((param_3 < 0xc) && (iVar4 != 0)) && ((~*(byte *)(iVar4 + 0x44) & 3) != 0)) {
    iVar3 = func_0x000c1584(param_3,0);
    if (iVar3 == 0) {
      if (((int)((uint)*(ushort *)(iVar4 + 0x42) << 0x1b) < 0) &&
         (iVar4 = func_0x000c15b4(param_2), iVar4 == 0)) {
        uVar2 = 2;
      }
      else {
        iVar4 = func_0x000c15b4(param_2);
        if ((iVar4 != 0) && (iVar4 = func_0x000c15b4(param_2), pcVar1 = _DAT_00161994, iVar4 != 1))
        {
          uVar2 = func_0x000c15b4(param_2);
          (*pcVar1)(param_3,uVar2,0,0);
        }
        func_0x000c14e8(param_3,0,param_2);
        uVar2 = func_0x000c15b4(param_2);
        (*(code *)&SUB_000c46f4)(param_3,uVar2,0);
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
    (*(code *)&SUB_000c4580)(param_3,0x16,param_2);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_00108c28 @ 00108c28 */

void FUN_00108c28(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined1 local_1c [4];
  
  if (*(int *)((param_3 >> 8) * 4 + 0x16a95c) != 0) {
    func_0x000d8dd8(local_1c,*(ushort *)(param_2 + 4) + 0x40610000,1);
    func_0x000841f0("llcrx:%x\n",local_1c[0]);
  }
  func_0x000c205c(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION FUN_00108cbc @ 00108cbc */

void FUN_00108cbc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = (param_1 >> 8) * 4;
  iVar2 = *(int *)(&DAT_0016a264 + iVar1);
  iVar1 = func_0x000a9800(iVar2 + 0x54,0x2a,iVar1,&DAT_0016a264,param_4);
  if (iVar1 == 0) {
    *(undefined1 *)(iVar2 + 0x2b0) = 0;
    *(undefined1 *)(iVar2 + 0x2b3) = 0;
    func_0x0009c57c(param_1,0);
  }
  else {
    uVar3 = param_1 >> 8 & 0xff;
    func_0x000b2f14(uVar3);
    func_0x0009a1b4(param_1);
    if (*(char *)(iVar2 + 0x43) == '\0') {
      if (*(char *)(iVar2 + 0x36) == '\x01') {
        func_0x000826d4(param_1,0x61);
      }
      else {
        func_0x000826d4(param_1,0x60);
      }
    }
    else {
      if (*(char *)(iVar2 + 0x2af) == '\0') {
        func_0x000a9e8a(uVar3,*(undefined1 *)(iVar2 + 0x36));
      }
      else {
        func_0x0008f2cc(iVar2 + 0x254);
        func_0x000a9e5c(uVar3,*(undefined1 *)(iVar2 + 0x36),iVar2 + 0x254);
      }
      if (*(char *)(iVar2 + 0x36) == '\x01') {
        func_0x000826d4(param_1,0x2b);
      }
      else {
        func_0x000826d4(param_1,0x2d);
      }
    }
  }
  return;
}



/* FUNCTION FUN_00108d74 @ 00108d74 */

void FUN_00108d74(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(&DAT_0016a264 + (param_1 >> 8) * 4);
  if (*(char *)(iVar3 + 0x2b9) != '\0') {
    iVar1 = func_0x0009c008();
    if ((iVar1 != 0) && (*(char *)(iVar3 + 0x2c5) == '\0')) {
      puVar2 = (undefined1 *)func_0x00081fe8(0x1103,0,6,4);
      *puVar2 = (char)param_2;
      *(short *)(puVar2 + 2) = (short)(param_1 >> 8) + 0x80;
      func_0x000d3ca8();
      *(undefined1 *)(iVar3 + 0x43) = 0;
    }
    if ((*(char *)(iVar3 + 0x2b9) != '\0') && (*(char *)(iVar3 + 0x187) != '\0')) {
      *(undefined1 *)(iVar3 + 0x43) = 1;
    }
  }
  *(undefined1 *)(iVar3 + 0x2b9) = 0;
  if (*(char *)(iVar3 + 0x2b0) == '\0') {
    func_0x0009c57c(param_1,param_2,0,0,param_4);
  }
  else {
    FUN_00108cbc(param_1);
  }
  return;
}



/* FUNCTION entry_00108e04 @ 00108e04 */

undefined4 entry_00108e04(byte *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_40 [16];
  int local_30;
  undefined1 *local_2c;
  undefined1 auStack_24 [12];
  
  iVar3 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082794(param_2);
  if (iVar1 == 0x20) {
    *(byte *)(iVar3 + 0x39) = *param_1 & 1;
    func_0x000d8dd8(iVar3 + 0x1ca,param_1 + 1,0x10);
    local_2c = auStack_24;
    local_30 = iVar3 + 0x1fa;
    func_0x000d8dd8(auStack_40,iVar3 + 0x1ca,0x10);
    func_0x0008cb28(*(undefined4 *)(iVar3 + 0x19a),*(undefined4 *)(iVar3 + 0x19e),
                    *(undefined4 *)(iVar3 + 0x1a2),*(undefined4 *)(iVar3 + 0x1a6),
                    *(undefined4 *)(iVar3 + 0x6c),*(undefined2 *)(iVar3 + 0x70));
    if (*(char *)(iVar3 + 0x2c5) == '\0') {
      func_0x000d8dd8(iVar3 + 0x202,auStack_24,0xc);
    }
    func_0x000a9cae(param_2 >> 8 & 0xff,iVar3 + 0x1fa,*(undefined1 *)(iVar3 + 0x39));
    if (*(char *)(iVar3 + 0x17c) == '\0') {
      iVar1 = func_0x00081fe8(0x1103,0,0x18,0x17);
      *(undefined1 *)(iVar1 + 0x16) = *(undefined1 *)(iVar3 + 0x180);
      func_0x000d8dd8(iVar1,iVar3 + 0x72,6);
      func_0x000d8dd8(iVar1 + 6,iVar3 + 0x19a,0x10);
      func_0x000d3ca8(iVar1);
    }
    if (*(char *)(iVar3 + 0x37) == '\x05') {
      func_0x0009c664(param_2,5);
      uVar2 = 0;
    }
    else {
      FUN_00108d74(param_2,0);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = (*(code *)&SUB_000a4a00)(param_1,param_2);
  }
  return uVar2;
}



/* FUNCTION entry_00108f40 @ 00108f40 */

void entry_00108f40(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082794(param_2);
  if ((iVar1 == 0x24) && (*(char *)(iVar2 + 0x17c) == '\0')) {
    *(undefined1 *)(iVar2 + 0x17c) = 1;
  }
  (*(code *)&SUB_000a4554)(param_1,param_2);
  return;
}



/* FUNCTION entry_00108f80 @ 00108f80 */

undefined4 entry_00108f80(byte *param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  
  iVar5 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  *(byte *)(iVar5 + 0x39) = *param_1 & 1;
  *(byte *)(iVar5 + 0x37) = param_1[1];
  uVar2 = func_0x00082794(param_2);
  if ((0x18 < uVar2) || ((1 << (uVar2 & 0xff) & 0x1400001U) == 0)) {
    uVar2 = param_2 >> 8 & 0xff;
    sVar1 = func_0x000b33a8(uVar2);
    *(undefined1 *)(iVar5 + 0x2c2) = 1;
    func_0x00081f58(0x605,param_2);
    if (*(char *)(iVar5 + 0x2b9) != '\0') {
      pbVar4 = (byte *)func_0x00081fe8(0x1103,0,6,4);
      *pbVar4 = param_1[1];
      *(short *)(pbVar4 + 2) = (short)(param_2 >> 8) + 0x80;
      func_0x000d3ca8();
      *(undefined1 *)(iVar5 + 0x2b9) = 0;
      *(undefined1 *)(iVar5 + 0x43) = 0;
    }
    if (*(char *)(iVar5 + 0x3c) == '\x02') {
      (*(code *)&SUB_00093af4)(param_2);
    }
    func_0x000b2f14(uVar2);
    if (*(char *)(iVar5 + 0x36) == '\0') {
      sVar1 = sVar1 * 6;
    }
    else {
      sVar1 = sVar1 * 3;
    }
    uVar3 = func_0x000842b0(sVar1);
    func_0x00081e68(0x605,param_2,uVar3);
    func_0x000826d4(param_2,0x19);
  }
  return 0;
}



/* FUNCTION entry_0010906c @ 0010906c */

undefined4 entry_0010906c(void)

{
  return 0;
}



/* FUNCTION entry_00109070 @ 00109070 */

undefined4 entry_00109070(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  byte local_19 [5];
  
  puVar2 = (undefined1 *)func_0x00081fe8(0x1101,0,0xfd57,4);
  func_0x000841f0("apcf:%x\n",*param_2);
  cVar1 = *param_2;
  if (cVar1 == '\x01') {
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
    puVar2[3] = DAT_00160648;
  }
  else if (cVar1 == '\x06') {
    if (*(short *)(param_2 + 2) == -0x5378) {
      DAT_0010e47c = 0xac88;
      DAT_0010e47e = *(undefined2 *)(param_2 + 4);
      DAT_0010e480 = *(undefined2 *)(param_2 + 6);
      if (DAT_0010e484 != 0) {
        func_0x000822d4();
      }
      DAT_0010e482 = param_2[8];
      DAT_0010e484 = func_0x0008218c(DAT_0010e482,1);
      func_0x000d8dd8(DAT_0010e484,param_2 + 9,DAT_0010e482);
    }
  }
  else if (cVar1 == '\0') {
    DAT_0010e488 = param_2[2];
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = param_2[2];
    puVar2[3] = DAT_00160648;
    if (((param_2[1] == '\x02') && (DAT_0010e460 == 2)) && (DAT_0010e488 == '\x06')) {
      DAT_0016a959 = 2;
      func_0x000bba28(local_19);
      uVar6 = (uint)local_19[0];
      uVar3 = func_0x00081fe8(0,0,0,0x10);
      *(undefined4 *)(uVar6 * 0x40 + 0x16a4f4) = uVar3;
      puVar4 = *(undefined1 **)((uint)local_19[0] * 0x40 + 0x16a4f4);
      puVar4[2] = 1;
      puVar4[4] = 0;
      *(undefined2 *)(puVar4 + 6) = 0x2000;
      *(undefined2 *)(puVar4 + 8) = 0x2000;
      *puVar4 = 0;
      puVar4[1] = 0;
      *(undefined1 *)((local_19[0] + 1) * 0x40 + 0x16a4f0) = 6;
      DAT_0016a956 = DAT_0016a956 & 0xfc;
      iVar5 = (uint)local_19[0] * 0x40;
      *(undefined2 *)(iVar5 + 0x16a51c) = 0;
      *(undefined2 *)(iVar5 + 0x16a51e) = 0;
      (*(code *)&SUB_000beae0)();
      *(undefined1 *)((local_19[0] + 1) * 0x40 + 0x16a4f0) = 7;
      func_0x00082086(*(int *)((uint)local_19[0] * 0x40 + 0x16a4f4) + -0xc);
      *(undefined4 *)((uint)local_19[0] * 0x40 + 0x16a4f4) = 0;
    }
  }
  func_0x000d3ca8(puVar2);
  return 0;
}



/* FUNCTION entry_00109248 @ 00109248 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00109248(void)

{
  uint uVar1;
  int iVar2;
  int local_18 [3];
  
  func_0x00080d04(local_18);
  _DAT_4060000c = _DAT_4060000c & 0xfffffffe;
  func_0x0008bfec();
  func_0x000bb020();
  uVar1 = _DAT_4060000c | 0x1180;
  if (_DAT_0016953c != -1) {
    if (_DAT_0016953c == local_18[0]) {
      _DAT_4060000c = _DAT_4060000c | 0x1180;
      func_0x00080a88();
      uVar1 = _DAT_4060000c;
    }
    else {
      uVar1 = _DAT_4060000c & 0xfffffbff | 0x1580;
    }
  }
  _DAT_4060000c = uVar1;
  if (_DAT_00169540 != -1) {
    if (_DAT_00169540 == local_18[0]) {
      func_0x00080ab0();
    }
    else {
      _DAT_4060000c = _DAT_4060000c & 0xfffff7ff | 0x800;
    }
  }
  if (_DAT_00169544 != -1) {
    if (_DAT_00169544 == local_18[0]) {
      func_0x00080ad8();
    }
    else {
      _DAT_4060000c = _DAT_4060000c & 0xfffffdff | 0x200;
    }
  }
  func_0x00081830(0x2001);
  if (DAT_00169559 != '\0') {
    FUN_001059c4();
    DAT_00169559 = '\0';
  }
  iVar2 = func_0x000890f4();
  if ((iVar2 == 2) || (iVar2 = func_0x000890f4(), iVar2 == 3)) {
    _DAT_40344058 = _DAT_40344058 & 0xffdfffff | 0x200000;
    _DAT_40580018 = _DAT_40580018 & 0xfffffffd | 1;
  }
  return;
}



/* FUNCTION entry_0010934c @ 0010934c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010934c(int param_1,undefined4 param_2,int param_3)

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
  
  iVar6 = _DAT_001629e4;
  iVar10 = *(int *)(param_1 * 4 + _DAT_001629e4);
  bVar1 = *(byte *)(iVar10 + 0x3c);
  *(undefined1 **)(iVar10 + 0x1c) = &LAB_00100070_1;
  iVar4 = func_0x000c68f0();
  *(undefined4 *)(iVar10 + 0x28) = 0;
  func_0x000d8304(0);
  if (_DAT_00162c18 == -1) {
    if (_DAT_0016ab5c == -1) {
      *(uint *)(iVar10 + 4) =
           ((uint)*(ushort *)(iVar10 + 0x34) - (uint)*(ushort *)(iVar10 + 0x36)) * 2 + iVar4 &
           0xffffffe;
    }
    else {
      *(uint *)(iVar10 + 4) = DAT_0010e09c * 2 + iVar4 & 0xffffffe;
    }
  }
  else {
    *(int *)(iVar10 + 4) = _DAT_00162c18;
  }
  iVar8 = 0;
  *(undefined4 *)(iVar10 + 8) = 0;
  *(uint *)(iVar10 + 0x28) = (uint)*(ushort *)(iVar10 + 0x36);
  do {
    if (*(int *)(iVar8 * 4 + 0x162738) != 0) {
      bVar2 = true;
      goto LAB_0010939e;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 7);
  bVar2 = false;
LAB_0010939e:
  pcVar9 = &DAT_0016a670;
  do {
    if (*pcVar9 == '\t') {
      bVar3 = true;
      goto LAB_001093b4;
    }
    pcVar9 = pcVar9 + 0x40;
  } while (pcVar9 != (char *)0x16a7b0);
  bVar3 = false;
LAB_001093b4:
  if (_DAT_00162c18 == -1) {
    if (_DAT_0016ab5c == -1) {
      if ((bVar2) || (_DAT_001629f0 != 0)) {
        *(uint *)(iVar10 + 4) = DAT_0010e09c * 4 + iVar4 & 0xffffffe;
      }
      else if (bVar3) {
        *(uint *)(iVar10 + 4) = iVar4 + DAT_0010e09c & 0xffffffe;
      }
    }
    else {
      *(uint *)(iVar10 + 4) = iVar4 + DAT_0010e09c & 0xffffffe;
    }
  }
  else {
    *(int *)(iVar10 + 4) = _DAT_00162c18;
  }
  uVar5 = (uint)*(ushort *)(iVar10 + 0x36) * 0x4e2;
  uVar7 = _DAT_0016ab60 - 0x9c4;
  if (uVar5 < _DAT_0016ab60 - 0x9c4) {
    uVar7 = uVar5;
  }
  *(uint *)(iVar10 + 0x10) = uVar7;
  if ((*(uint *)(iVar6 + 8) < 0x10000000) &&
     ((*(int *)(iVar10 + 4) - *(uint *)(iVar6 + 8) & 0xfffffff) < 0x7ffffff)) {
    (*(code *)&SUB_000cc238)();
  }
  else {
    if (param_3 == 0) {
      *(undefined1 *)(iVar10 + 0x16) = uRam000d91a2;
      *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)(iVar10 + 4);
    }
    *(ushort *)(iVar10 + 0x14) = DAT_000d91a3 & 0xf | 0x6000;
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
         (ushort)(DAT_001629ea != '\0') * 8 | (ushort)(uVar7 << 2) | uVar11;
    *(ushort *)(iVar4 + 0x40610176) =
         (ushort)*(byte *)(iVar10 + 0x3e) | *(ushort *)(iVar4 + 0x40610176) & 0xffe0;
    iVar6 = func_0x000d6568(iVar10);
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



/* FUNCTION entry_00109608 @ 00109608 */

undefined4 entry_00109608(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)func_0x00081fe8(0x1101,0,0xfd53,0x10);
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
  func_0x000d3ca8();
  return 0;
}



/* FUNCTION FUN_00109654 @ 00109654 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109654(void)

{
  _DAT_40344058 = _DAT_40344058 | 0x140000;
  _DAT_40344054 = 1;
  func_0x000891ba(5);
  _DAT_40344054 = 0;
  do {
  } while ((_DAT_40344080 & 4) == 0);
  _DAT_40344058 = _DAT_40344058 & 0xffebffff;
  _DAT_40622048 = 1;
  func_0x000891ba(5);
  _DAT_40622048 = 0;
  return;
}



/* FUNCTION entry_001096ac @ 001096ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001096ac(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  undefined1 *puVar4;
  int extraout_r1_00;
  short sVar5;
  char cVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  
  uVar8 = 0;
  bVar18 = (bool)isCurrentModePrivileged();
  if (bVar18) {
    uVar8 = isIRQinterruptsEnabled();
  }
  if ((uVar8 & 1) == 0) {
    disableIRQinterrupts();
  }
  iVar3 = 0x1629f4;
  iVar14 = *(int *)(param_1 * 4 + 0x1629f4);
  *(undefined1 **)(iVar14 + 0x24) = &LAB_00109c68_1;
  uVar15 = *(uint *)(iVar14 + 0x4c);
  if (-1 < (int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1f)) {
    iVar10 = *(int *)(param_1 * 4 + 0x16a95c);
    if (*(short *)(iVar10 + 0x10) == 0) {
      *(undefined2 *)(iVar10 + 0x10) = 6;
      func_0x000841f0("latency\n");
      iVar3 = extraout_r1;
    }
    if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1d) < 0) {
      uVar12 = 0xe42;
      *(undefined4 *)(iVar14 + 0x10) = 0xe42;
      iVar10 = *(int *)(iVar14 + 0x68);
    }
    else {
      *(undefined4 *)(iVar14 + 0x10) = 0xdde;
      iVar10 = *(int *)(iVar14 + 0x68);
      if (iVar10 == DAT_0010e51c) goto LAB_00109b90;
      uVar12 = 0xdde;
    }
    FUN_0010137c(iVar14,*(undefined4 *)(iVar14 + 0x58),iVar10,0,uVar12,0);
    DAT_0010e51c = *(int *)(iVar14 + 0x68);
    iVar3 = extraout_r1_00;
  }
LAB_00109b90:
  uVar2 = (uint)*(ushort *)(iVar14 + 0x84);
  if (((~uVar2 & 3) == 0) && (*(undefined1 *)(iVar14 + 0x96) = 0, param_3 != 0)) {
    uVar1 = *(ushort *)(iVar14 + 0x76);
    if ((uVar1 == 0) ||
       (((iVar3 = 0x400, (uVar2 & 0x404) != 0x400 || ((int)(uVar2 << 0x1c) < 0)) ||
        (*(char *)(iVar14 + 0x4a) != '\0')))) goto LAB_00109b9c;
    uVar15 = (uint)uVar1 * *(int *)(iVar14 + 0x68) + uVar15 & 0xfffffff;
    sVar5 = *(short *)(iVar14 + 0x7e);
    *(ushort *)(iVar14 + 0x7e) = uVar1 + sVar5;
    *(undefined1 *)(iVar14 + 0x96) = 1;
    if ((param_2 - uVar15 & 0xfffffff) < 0x7ffffff) goto LAB_00109ba8;
    uVar17 = *(uint *)(iVar14 + 0x5c);
    uVar21 = (ulonglong)CONCAT24(sVar5,uVar2);
  }
  else {
LAB_00109b9c:
    if ((param_2 - uVar15 & 0xfffffff) < 0x7ffffff) {
LAB_00109ba8:
      iVar3 = *(int *)(iVar14 + 0x68);
      sVar5 = *(short *)(iVar14 + 0x7e);
      do {
        sVar5 = sVar5 + 1;
        uVar15 = iVar3 + uVar15 & 0xfffffff;
      } while ((param_2 - uVar15 & 0xfffffff) < 0x7ffffff);
      *(short *)(iVar14 + 0x7e) = sVar5;
    }
    uVar19 = CONCAT44(iVar3,uVar2);
    uVar17 = *(uint *)(iVar14 + 0x5c);
    uVar21 = CONCAT44(iVar3,uVar2);
    if (((*(char *)(iVar14 + 0x4a) == '\x01') &&
        (uVar21 = CONCAT44(iVar3,uVar2), *(char *)(iVar14 + 0x47) == '\0')) &&
       (uVar21 = CONCAT44(iVar3,uVar2),
       (ushort)((*(short *)(iVar14 + 0x7c) + *(short *)(iVar14 + 0x7e)) - *(short *)(iVar14 + 0x48))
       < 0x7fff)) {
      if (*(char *)(iVar14 + 0x46) == '\0') {
        uVar15 = *(ushort *)(iVar14 + 0x40) + uVar15 & 0xfffffff;
        if ((int)(uVar2 << 0x1f) < 0) {
          uVar15 = (*(ushort *)(iVar14 + 0x44) >> 1) + uVar15 & 0xfffffff;
          *(undefined4 *)(iVar14 + 0x68) = *(undefined4 *)(iVar14 + 0x38);
          *(undefined2 *)(iVar14 + 0x76) = *(undefined2 *)(iVar14 + 0x42);
          *(undefined4 *)(iVar14 + 0x6c) = *(undefined4 *)(iVar14 + 0x3c);
          *(undefined1 *)(iVar14 + 0x46) = 1;
          uVar19 = (*(code *)&SUB_000d12f0)(*(undefined1 *)(iVar14 + 0x8e));
          if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1f) < 0) goto LAB_001097f4;
        }
        else {
          *(undefined4 *)(iVar14 + 0x68) = *(undefined4 *)(iVar14 + 0x38);
          *(undefined2 *)(iVar14 + 0x76) = *(undefined2 *)(iVar14 + 0x42);
          *(undefined4 *)(iVar14 + 0x6c) = *(undefined4 *)(iVar14 + 0x3c);
          *(undefined1 *)(iVar14 + 0x46) = 1;
          uVar19 = CONCAT44(iVar3,uVar2);
        }
        *(undefined1 *)(iVar14 + 0x47) = 1;
      }
LAB_001097f4:
      sVar5 = (*(short *)(iVar14 + 0x7c) + *(short *)(iVar14 + 0x7e)) - *(short *)(iVar14 + 0x48);
      sVar7 = sVar5 + -1;
      uVar17 = uVar15;
      if (sVar5 == 0) {
        uVar21 = uVar19;
      }
      else {
        do {
          uVar17 = uVar17 - *(int *)(iVar14 + 0x68) & 0xfffffff;
          sVar7 = sVar7 + -1;
          uVar21 = CONCAT44(*(int *)(iVar14 + 0x68),(int)uVar19);
        } while (sVar7 != -1);
      }
    }
  }
  if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1e) < 0) {
    uVar13 = *(uint *)(iVar14 + 0x6c);
    uVar2 = 8;
    if (uVar13 <= (uVar15 - uVar17 & 0xfffffff)) goto LAB_00109a8e;
LAB_00109b4c:
    bVar18 = false;
    uVar16 = 0x1c;
    iVar3 = 0;
    do {
      if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1f) < 0) {
        sVar5 = *(short *)(iVar14 + 0x72);
        iVar10 = *(int *)(iVar14 + 0x54);
        iVar3 = func_0x00081854((int)uVar21,(int)(uVar21 >> 0x20),uVar2);
        uVar2 = 0x14;
        if (iVar3 == 0) {
          uVar2 = (uint)_DAT_0016aa64;
        }
        iVar3 = func_0x000d853c((uVar15 - iVar10 & 0xfffffff) * (*(ushort *)(iVar14 + 0x7a) + uVar2)
                                ,0x640);
        uVar16 = (iVar3 + 0x20) * 2;
        if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1e) < 0) {
          if ((*(char *)(iVar14 + 0x4a) == '\x01') && (*(char *)(iVar14 + 0x46) != '\0')) {
            cVar6 = '\0';
LAB_00109c1e:
            if (*(char *)(iVar14 + 0x47) == '\0') {
              uVar16 = uVar16 + (uint)*(ushort *)(iVar14 + 0x44) * 0x271;
            }
            else if (cVar6 == '\0') goto LAB_00109aee;
          }
          else {
LAB_00109aee:
            if ((uint)(*(int *)(iVar14 + 0x68) * 0x271) >> 1 <= uVar16) break;
          }
        }
        else {
          uVar16 = uVar16 + (uint)*(ushort *)(iVar14 + 0x74) * 0x271;
          if ((*(char *)(iVar14 + 0x4a) == '\x01') &&
             (cVar6 = *(char *)(iVar14 + 0x46), cVar6 != '\0')) goto LAB_00109c1e;
        }
        iVar3 = func_0x000d853c(uVar16 >> 1,0x271);
        uVar2 = uVar15 - iVar3 & 0xfffffff;
        iVar3 = iVar3 * 0x271 + ((int)sVar5 - (uVar16 >> 1));
        if (iVar3 < 0) {
          uVar2 = uVar2 - 1 & 0xfffffff;
          iVar3 = iVar3 + 0x271;
        }
        *(int *)(iVar14 + 8) = iVar3;
        *(uint *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x60) + uVar16;
      }
      else {
        uVar2 = uVar15;
      }
      *(uint *)(iVar14 + 4) = uVar2;
      iVar10 = func_0x000d6568(iVar14);
      if (iVar10 == 0) {
        *(undefined1 *)(iVar14 + 0x8f) = 0;
        *(uint *)(iVar14 + 0x4c) = uVar15;
        if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1e) < 0) {
          DAT_0010e519 = 0;
        }
        if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1f) < 0) {
          *(short *)(iVar14 + 0x70) = (short)iVar3;
          *(uint *)(iVar14 + 0x50) = uVar16 + 0x1c;
        }
        goto LAB_00109a96;
      }
      puVar4 = &DAT_000d917c;
      *(char *)(iVar14 + 0x16) = *(char *)(iVar14 + 0x16) + DAT_000d91ab;
      if ((-1 < (int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1e)) || (bVar18)) {
LAB_00109868:
        uVar9 = *(uint *)(iVar14 + 0x68);
        uVar2 = 0x7e;
        *(short *)(iVar14 + 0x7e) = *(short *)(iVar14 + 0x7e) + 1;
      }
      else {
        uVar20 = FUN_001016d8();
        puVar4 = (undefined1 *)((ulonglong)uVar20 >> 0x20);
        iVar10 = 0;
        if ((int)uVar20 == 0) goto LAB_00109868;
        uVar11 = 1;
        if (DAT_0010e56c != '\0') {
          uVar11 = (-(uint)(DAT_0010e56b != '\x01') & 0xfffffff9) + 8;
        }
        iVar10 = *(int *)(iVar14 + 0x68);
        uVar9 = uVar11 * iVar10;
        if (0x100 < uVar9) {
          uVar9 = iVar10 * (uVar11 - 1 & 0xff);
          while ((uVar11 = uVar11 - 1 & 0xff, 0x100 < uVar9 && (uVar11 != 0))) {
            uVar9 = uVar9 - iVar10;
          }
        }
        puVar4 = (undefined1 *)0x7e;
        uVar2 = (uint)*(ushort *)(iVar14 + 0x7e);
        *(ushort *)(iVar14 + 0x7e) = *(ushort *)(iVar14 + 0x7e) + (short)uVar11;
        bVar18 = true;
      }
      uVar21 = CONCAT44(puVar4,iVar10);
      uVar15 = uVar15 + uVar9 & 0xfffffff;
      *(char *)(iVar14 + 0x16) = *(char *)(iVar14 + 0x16) + '\x01';
      if (((*(char *)(iVar14 + 0x4a) == '\x01') && (*(char *)(iVar14 + 0x47) == '\0')) &&
         (uVar2 = 0x7ffe,
         (ushort)((*(short *)(iVar14 + 0x7c) + *(short *)(iVar14 + 0x7e)) -
                 *(short *)(iVar14 + 0x48)) < 0x7fff)) {
        if (*(char *)(iVar14 + 0x46) == '\0') {
          uVar15 = *(ushort *)(iVar14 + 0x40) + uVar15 & 0xfffffff;
          if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1f) < 0) {
            uVar15 = (*(ushort *)(iVar14 + 0x44) >> 1) + uVar15 & 0xfffffff;
            *(undefined4 *)(iVar14 + 0x68) = *(undefined4 *)(iVar14 + 0x38);
            *(undefined2 *)(iVar14 + 0x76) = *(undefined2 *)(iVar14 + 0x42);
            *(undefined4 *)(iVar14 + 0x6c) = *(undefined4 *)(iVar14 + 0x3c);
            uVar21 = (*(code *)&SUB_000d12f0)(*(undefined1 *)(iVar14 + 0x8e));
          }
          else {
            *(undefined4 *)(iVar14 + 0x68) = *(undefined4 *)(iVar14 + 0x38);
            *(undefined2 *)(iVar14 + 0x76) = *(undefined2 *)(iVar14 + 0x42);
            *(undefined4 *)(iVar14 + 0x6c) = *(undefined4 *)(iVar14 + 0x3c);
          }
          *(undefined1 *)(iVar14 + 0x46) = 1;
          uVar13 = *(uint *)(iVar14 + 0x6c);
          if (-1 < (int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1f)) {
            *(undefined1 *)(iVar14 + 0x47) = 1;
          }
        }
        sVar5 = (*(short *)(iVar14 + 0x7c) + *(short *)(iVar14 + 0x7e)) - *(short *)(iVar14 + 0x48);
        sVar7 = sVar5 + -1;
        uVar17 = uVar15;
        if (sVar5 == 0) {
          uVar2 = 0;
        }
        else {
          uVar21 = CONCAT44(*(int *)(iVar14 + 0x68),(int)uVar21);
          uVar2 = 0xffff;
          do {
            uVar17 = uVar17 - *(int *)(iVar14 + 0x68) & 0xfffffff;
            sVar7 = sVar7 + -1;
          } while (sVar7 != -1);
        }
      }
    } while ((uVar15 - uVar17 & 0xfffffff) < uVar13);
    uVar2 = 8;
    if ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1e) < 0) goto LAB_00109a8e;
  }
  else {
    *(undefined1 *)(iVar14 + 0x16) = 0x14;
    uVar2 = *(uint *)(iVar14 + 0x68);
    uVar13 = uVar2 * 6;
    if ((uVar15 - uVar17 & 0xfffffff) < uVar13) goto LAB_00109b4c;
  }
  DAT_0010e519 = DAT_0010e519 + 1;
  if (DAT_0010e519 < 4) {
    uVar2 = 0x3e;
  }
  else {
    DAT_0010e519 = 0;
    bVar18 = -1 < _DAT_40344058 << 8;
    if (bVar18) {
      FUN_00101ff8(1,0);
    }
    func_0x000841f0("rf_reset:%x\n",bVar18);
    uVar2 = ((int)((uint)*(ushort *)(iVar14 + 0x84) << 0x1e) >> 0x1f & 0xffffffcaU) + 0x3e;
  }
LAB_00109a8e:
  (*(code *)&SUB_000d1764)(param_1,1,uVar2);
LAB_00109a96:
  if ((uVar8 & 1) == 0) {
    enableIRQinterrupts();
  }
  return;
}



/* FUNCTION FUN_00109cf0 @ 00109cf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109cf0(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  char cVar2;
  
  puVar1 = (undefined1 *)func_0x0008218c(0x10,2);
  *puVar1 = 4;
  puVar1[1] = 0xff;
  puVar1[2] = 0xd;
  puVar1[3] = param_1;
  *(undefined4 *)(puVar1 + 4) = param_2;
  *(undefined4 *)(puVar1 + 8) = param_3;
  *(undefined4 *)(puVar1 + 0xc) = param_4;
  if (DAT_0010e460 == 2) {
    do {
    } while ((_DAT_40071008 & 1) != 0);
    _DAT_4007101c = _DAT_4007101c | 0x10;
    _DAT_40071020 = _DAT_40071020 | 0x10;
    _DAT_40071008 = _DAT_40071008 | 1;
    _DAT_40071010 = puVar1;
  }
  else if (DAT_0010e460 == 1) {
    if (_DAT_00162528 != 0) {
      cVar2 = '\n';
      do {
        func_0x000891ba(0xe8);
        if ((_DAT_4004411c & 0x20000) != 0) {
          _DAT_40044108 = 0x20000;
          break;
        }
        cVar2 = cVar2 + -1;
      } while (cVar2 != '\0');
    }
    func_0x0008b760(puVar1,0x10,0x87419,0);
  }
  return;
}



/* FUNCTION entry_00109dd0 @ 00109dd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00109dd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int unaff_lr;
  
  iVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    iVar2 = isIRQinterruptsEnabled();
  }
  if (-1 < iVar2 << 0x1f) {
    disableIRQinterrupts();
  }
  if (unaff_lr == 0xd25b9) {
    func_0x000841f0("ASSERT_WARNING(%s), in %x at line %d\r\n",param_1,0xd25b9,param_3);
    return;
  }
  func_0x000841f0("ASSERT_ERRz(%s), in %x at line %d\r\n",param_1);
  FUN_00109cf0(0x57,0,0);
  disableIRQinterrupts();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* FUNCTION entry_00109e30 @ 00109e30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00109e30(undefined4 param_1,undefined4 param_2)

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
  func_0x000841f0("ASSERT_PARAMz(0x%X, 0x%X), in %x at line %d\r\n",param_1,param_2);
  FUN_00109cf0(0x57,param_1,param_2);
  disableIRQinterrupts();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* FUNCTION FUN_00109e80 @ 00109e80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109e80(void)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  int local_2c [2];
  
  iVar7 = _DAT_00162718;
  iVar5 = func_0x000ab30c(7);
  if (iVar5 == 0) {
    return;
  }
  iVar5 = (uint)DAT_0016a4ca * 0xe;
  uVar1 = *(ushort *)(iVar5 + 0x40616992);
  func_0x000ab2b4();
  if ((uVar1 & 7) != 0) {
    return;
  }
  if (*(char *)(iVar7 + 0x3a) == '\x02') {
    if (*(char *)(iVar7 + 0x39) == '\0') {
      return;
    }
    if (-1 < (int)((uint)uVar1 << 0x17)) {
      return;
    }
    iVar7 = func_0x000ab30c(7);
    if (iVar7 == 0) {
      return;
    }
    func_0x000ab2b4();
    return;
  }
  uVar2 = *(undefined2 *)(iVar5 + 0x4061699c);
  if ((*(ushort *)(iVar5 + 0x40616994) & 0x7f) >> 3 != 2) {
    (*_DAT_00161994)((*(ushort *)(iVar5 + 0x40616994) & 0x7f) >> 3,0,0,0);
  }
  if (((*(char *)(iVar7 + 0x39) != '\0') && ((int)((uint)uVar1 << 0x17) < 0)) &&
     (iVar6 = func_0x000ab30c(7), iVar6 != 0)) {
    iVar6 = (uint)DAT_0016a4ca * 0xe;
    if ((*(ushort *)(iVar6 + 0x40616992) & 7) == 0) {
      uVar3 = *(ushort *)(&DAT_4061699a + iVar6);
      uVar4 = *(ushort *)(iVar6 + 0x40616996) >> 3;
      uVar8 = uVar4 & 0xff;
      iVar6 = func_0x00081fe8(0x501,0,0xff,uVar8 + 0x10);
      *(char *)(iVar6 + 0xe) = (char)uVar4;
      func_0x000d8dd8(iVar6 + 0xf,uVar3 + 0x40610000,uVar8);
      func_0x000ab2b4();
      goto LAB_00109f18;
    }
    func_0x000ab2b4();
  }
  iVar6 = func_0x00081fe8(0x501,0,0xff,0x10);
  *(undefined1 *)(iVar6 + 0xe) = 0;
LAB_00109f18:
  func_0x000ba954(uVar2,0,iVar6,iVar6 + 7,0,local_2c,iVar6 + 6);
  uVar9 = local_2c[0] * 4 - CONCAT22(_DAT_406167fa,_DAT_406167f8);
  if ((int)uVar9 < 0) {
    uVar9 = uVar9 + 0x10000000;
  }
  *(short *)(iVar6 + 10) = (short)((uVar9 & 0x1ffff) >> 2);
  *(char *)(iVar6 + 0xc) = (char)*(undefined2 *)(iVar5 + 0x40616998);
  *(byte *)(iVar6 + 0xd) = (byte)(uVar1 >> 8) & 1;
  func_0x0008203c(iVar6);
  if (*(byte *)(iVar7 + 0x3c) < *(byte *)(iVar7 + 0x3b)) {
    *(byte *)(iVar7 + 0x3c) = *(byte *)(iVar7 + 0x3c) + 1;
  }
  return;
}



/* FUNCTION FUN_0010a058 @ 0010a058 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a058(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = func_0x000ab848();
  iVar1 = _DAT_00162718;
  if (_DAT_00162718 == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  else {
    FUN_00109e80();
    func_0x000d68b0(iVar1,1);
    if (*(char *)(iVar1 + 0x3a) == '\x02') {
      (*(code *)&SUB_000ac198)();
    }
    else {
      *(undefined1 *)(iVar1 + 0x16) = DAT_000d9190;
      *(undefined4 *)(iVar1 + 4) = uVar2;
      (*(code *)&SUB_000ac1e4)();
    }
  }
  return;
}



/* FUNCTION entry_0010a110 @ 0010a110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010a110(int param_1,int param_2)

{
  if (((param_1 == 1) && (param_2 != 0)) && (_DAT_00162724 != 0)) {
    *(undefined4 *)(_DAT_00162724 + 0x1c) = 0x100411;
    func_0x000841f0("page_start\n");
  }
  return;
}



/* FUNCTION entry_0010a13c @ 0010a13c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010a13c(void)

{
  ushort *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  DAT_0010e5c4 = 0x162a80;
  uVar3 = (uint)DAT_00162b80;
  puVar1 = (ushort *)((uVar3 + 0x4061000) * 0x10);
  if ((*puVar1 >> 3 & 6) == 0) {
    (*_DAT_00161994)(uVar3,(*puVar1 & 0x3f) >> 3,0,0);
  }
  if (*(char *)(DAT_0010e5c4 + 0x102) == '\0') {
    (*_DAT_00161990)(0,0,0);
  }
  if (*(char *)(DAT_0010e5c4 + uVar3 * 0x10 + 0xc) == '\0') {
    (*_DAT_00161990)(0,0,0);
  }
  puVar2 = (undefined4 *)(DAT_0010e5c4 + uVar3 * 0x10);
  if ((code *)puVar2[1] != (code *)0x0) {
    (*(code *)puVar2[1])(*puVar2,puVar2[2],2);
  }
  return;
}



/* FUNCTION FUN_0010a1c8 @ 0010a1c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010a1c8(uint param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 0x3fd) {
    uVar1 = 0x11;
  }
  else {
    uVar1 = 0;
    _DAT_00162a56 = param_2;
  }
  func_0x000841f0("status %x\r\n",uVar1);
  return uVar1;
}



/* FUNCTION entry_0010a1f0 @ 0010a1f0 */

undefined4 entry_0010a1f0(undefined2 *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0010a1c8(*param_1,param_1[2]);
  if (iVar1 == 0) {
    iVar1 = func_0x000d60ac(*(undefined1 *)(param_1 + 1),param_1[3]);
  }
  FUN_00106f88(param_2,iVar1);
  return 0;
}



/* FUNCTION entry_0010a218 @ 0010a218 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0010a218(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  char cVar3;
  undefined1 local_39;
  undefined1 auStack_38 [28];
  
  puVar1 = (undefined1 *)func_0x00081fe8(0x1101,0,param_2,4);
  *(undefined2 *)(puVar1 + 2) = 0;
  func_0x000841f0("del key %d\r\n",*(undefined1 *)(param_1 + 6));
  if (*(char *)(param_1 + 6) == '\0') {
    cVar3 = '`';
    do {
      local_39 = 0x16;
      iVar2 = (*_DAT_00169294)(cVar3,&local_39,auStack_38);
      if ((iVar2 == 0) && (iVar2 = func_0x000d8d90(param_1,auStack_38,6), iVar2 == 0)) {
        iVar2 = (*_DAT_0016929c)(cVar3);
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
  func_0x000d3ca8(puVar1);
  return 0;
}



/* FUNCTION entry_0010a2d0 @ 0010a2d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0010a2d0(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  undefined1 uVar11;
  undefined1 local_29 [5];
  
  uVar9 = param_3 >> 8;
  iVar8 = *(int *)(&DAT_0016a264 + uVar9 * 4);
  if (*(char *)(iVar8 + 0x50) != '\0') goto LAB_0010a4a2;
  bVar2 = (byte)param_2[1] >> 1;
  if (bVar2 == 0x7f) {
    uVar11 = param_2[2];
    func_0x000841f0("op:0x%x 0x%x\r\n",0x7f,uVar11);
    bVar4 = 0x7f;
LAB_0010a334:
    if ((*(char *)(iVar8 + 0x48) == '\0') && (iVar5 = func_0x0008c624(bVar2,uVar11), iVar5 == 0)) {
      if (bVar2 == 0x7f) {
        func_0x000a9a8c(uVar9 & 0xff,uVar11,0xc,*(char *)(iVar8 + 0x36) == '\0');
      }
      else {
        func_0x000a9a6e(uVar9 & 0xff,bVar2,0xc,*(char *)(iVar8 + 0x36) == '\0');
      }
      goto LAB_0010a4a2;
    }
  }
  else {
    func_0x000841f0("op:0x%x 0x%x\r\n",bVar2,0);
    if (bVar2 != 0x7e) {
      uVar11 = 0;
      bVar4 = bVar2;
      goto LAB_0010a334;
    }
    if (*(char *)(iVar8 + 0x48) == '\0') {
      func_0x000a9a6e(uVar9 & 0xff,0x7e,0xc,*(char *)(iVar8 + 0x36) == '\0');
      uVar11 = 0;
      bVar4 = 0x7e;
    }
    else {
      uVar11 = 0;
      bVar4 = 0x7e;
    }
  }
  uVar9 = uVar9 & 0xff;
  bVar1 = param_2[1];
  bVar3 = bVar1 >> 1;
  if (bVar1 < 0x5a) {
    if ((0x12 < bVar3) && ((1 << (uint)(byte)(bVar3 - 0x13) & 0x3000031U) != 0)) {
      bVar10 = 0;
      goto LAB_0010a406;
    }
  }
  else if (bVar3 == 0x7f) {
    bVar10 = param_2[2];
    if (bVar10 < 0xe) {
      if (0xb < bVar10) {
LAB_0010a406:
        iVar5 = *(int *)(&DAT_0016a264 + uVar9 * 4);
        if ((*(char *)(iVar5 + 0x2c8) != '\0') && ((int)((uint)bVar1 << 0x1f) < 0)) {
          if (*(byte *)(iVar5 + 0x2c6) == bVar3) {
            if ((bVar3 != 0x7f) || (*(byte *)(iVar5 + 0x2c7) == bVar10)) goto LAB_0010a35a;
            iVar5 = func_0x00082794(uVar9 << 8 | 1);
            if (iVar5 == 0) goto LAB_0010a4a2;
          }
          else {
            iVar5 = func_0x00082794(uVar9 << 8 | 1);
            if (iVar5 == 0) goto LAB_0010a4a2;
            if (bVar3 != 0x7f) {
              func_0x000a9a6e(uVar9,bVar3,0x2a,1);
              goto LAB_0010a4a2;
            }
          }
          func_0x000a9a8c(uVar9,bVar10,0x2a,1);
          goto LAB_0010a4a2;
        }
      }
    }
    else if (bVar10 == 0x15) goto LAB_0010a406;
  }
LAB_0010a35a:
  local_29[0] = *param_2;
  iVar5 = func_0x00081fe8(0x601,param_3,param_3,0x14);
  iVar6 = func_0x0008c70c(iVar5,param_2 + 1,local_29);
  if (iVar6 == 2) {
    (*_DAT_00161994)(bVar4,bVar4,0,0);
    uVar7 = 0x1e;
    goto LAB_0010a480;
  }
  if (iVar6 == 0) {
    func_0x0008203c(iVar5);
    goto LAB_0010a4a2;
  }
  if (iVar6 == 4) {
    if ((bVar2 - 0x15 & 0xfb) != 0) {
      uVar7 = 0x19;
      goto LAB_0010a480;
    }
    func_0x00082086(iVar5 + -0xc);
    uVar7 = 0x1a;
  }
  else {
    uVar7 = 0x1e;
LAB_0010a480:
    func_0x00082086(iVar5 + -0xc);
    if (bVar2 == 0x7f) {
      func_0x000a9a8c(uVar9,uVar11,uVar7,*(char *)(iVar8 + 0x36) == '\0');
      goto LAB_0010a4a2;
    }
  }
  func_0x000a9a6e(uVar9,bVar2,uVar7,*(char *)(iVar8 + 0x36) == '\0');
LAB_0010a4a2:
  if ((*(char *)(iVar8 + 0x189) != '\0') && (*(char *)(iVar8 + 0x2af) != '\0')) {
    func_0x00081e68(0x609,param_3,(uint)*(ushort *)(iVar8 + 0x2c) - (uint)*(ushort *)(iVar8 + 0x2e))
    ;
    func_0x00081e68(0x60a,param_3,*(undefined2 *)(iVar8 + 0x2c));
  }
  return 0;
}



/* FUNCTION FUN_0010a554 @ 0010a554 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a554(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auStack_1c [4];
  undefined2 local_18;
  undefined2 local_16;
  undefined1 local_14;
  undefined1 local_13;
  
  DAT_00169e74 = DAT_00169e74 | 3;
  func_0x000d8dd8(auStack_1c,0x169e8f,3);
  local_18 = _DAT_00169e76;
  local_16 = _DAT_00169e78;
  local_14 = DAT_00169e7a;
  local_13 = DAT_00169e84;
  func_0x000acd30(auStack_1c);
  pcVar2 = &DAT_00169ea4;
  uVar3 = 0;
  while (*pcVar2 != '\0') {
    uVar3 = uVar3 + 1 & 0xff;
    pcVar2 = pcVar2 + 9;
    if (uVar3 == 7) {
      return;
    }
  }
  if (6 < uVar3) {
    return;
  }
  iVar1 = (*_DAT_001619f8)();
  if (iVar1 == 0) {
    (&DAT_00169ea4)[uVar3 * 9] = 2;
    return;
  }
  return;
}



/* FUNCTION entry_0010a5dc @ 0010a5dc */

undefined4 entry_0010a5dc(void)

{
  int iVar1;
  
  (*(code *)&SUB_000a90dc)();
  iVar1 = func_0x00090840();
  if (iVar1 != 0) {
    FUN_0010a554();
    func_0x000841f0("scan_en\n");
  }
  return 0;
}



/* FUNCTION FUN_0010a604 @ 0010a604 */

void FUN_0010a604(undefined4 param_1,byte param_2)

{
  byte local_c [8];
  
  local_c[0] = param_2 & 1 | 0x30;
  func_0x000a99c8(param_1,local_c);
  return;
}



/* FUNCTION FUN_0010a620 @ 0010a620 */

void FUN_0010a620(uint param_1)

{
  int iVar1;
  undefined2 local_12 [3];
  
  if (*(char *)(*(int *)(&DAT_0016a264 + (param_1 >> 8) * 4) + 0x3c) == '\x02') {
    func_0x00093d5c(param_1 >> 8 & 0xff,local_12,0);
    iVar1 = func_0x000842b0(local_12[0]);
    iVar1 = iVar1 * 2 + 300;
  }
  else {
    iVar1 = 300;
  }
  func_0x00081e68(0x605,param_1,iVar1);
  return;
}



/* FUNCTION FUN_0010a66c @ 0010a66c */

void FUN_0010a66c(uint param_1)

{
  FUN_0010a604(param_1 >> 8 & 0xff,
               *(undefined1 *)(*(int *)(&DAT_0016a264 + (param_1 >> 8) * 4) + 0x36));
  FUN_0010a620(param_1);
  func_0x000826d4(param_1,0x32);
  return;
}



/* FUNCTION entry_0010a698 @ 0010a698 */

undefined4 entry_0010a698(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(&DAT_0016a264 + (param_3 >> 8) * 4);
  uVar1 = func_0x00082794(param_3);
  if (uVar1 < 0x1a) {
    if (0x14 < (uVar1 - 1 & 0xff)) goto LAB_0010a6c6;
    if (uVar1 != 1) {
      return 2;
    }
  }
  else if (uVar1 != 0x66) {
    return 2;
  }
  if (*(char *)(iVar3 + 0x3c) == '\x02') {
    FUN_0010a66c(param_3);
    return 0;
  }
LAB_0010a6c6:
  puVar2 = (undefined1 *)func_0x00081fe8(0x1103,0,0x14,8);
  *puVar2 = 0xc;
  *(short *)(puVar2 + 2) = (short)(param_3 >> 8) + 0x80;
  *(undefined2 *)(puVar2 + 6) = 0;
  puVar2[4] = *(undefined1 *)(iVar3 + 0x3c);
  func_0x000d3ca8();
  return 0;
}



/* FUNCTION entry_0010a708 @ 0010a708 */

undefined4 entry_0010a708(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  
  iVar6 = *(int *)(&DAT_0016a264 + (param_3 >> 8) * 4);
  uVar3 = func_0x00082794(param_3);
  sVar2 = (short)(param_3 >> 8);
  if (uVar3 == 1) {
    uVar1 = (undefined1)(param_3 >> 8);
    if (*(char *)(iVar6 + 0x36) == '\0') {
      func_0x000a99c8(uVar1);
      FUN_0010a620(param_3);
      func_0x000826d4(param_3,6);
      uVar4 = 0;
    }
    else {
      puVar5 = (undefined1 *)func_0x00081fe8(0x1103,0,0x1c,6);
      *puVar5 = 0;
      *(short *)(puVar5 + 2) = sVar2 + 0x80;
      uVar3 = func_0x000b3738(uVar1);
      *(short *)(puVar5 + 4) = (short)((uVar3 & 0xffff) >> 1);
      func_0x000d3ca8(puVar5);
      uVar4 = 0;
    }
  }
  else if ((uVar3 < 2) || (uVar4 = 2, (uVar3 - 0x16 & 0xff) < 4)) {
    puVar5 = (undefined1 *)func_0x00081fe8(0x1103,0,0x1c,6);
    *puVar5 = 2;
    *(short *)(puVar5 + 2) = sVar2 + 0x80;
    *(undefined2 *)(puVar5 + 4) = 0;
    func_0x000d3ca8();
    uVar4 = 0;
  }
  return uVar4;
}



/* FUNCTION entry_0010a7ac @ 0010a7ac */

undefined4 entry_0010a7ac(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(&DAT_0016a264 + (param_3 >> 8) * 4);
  iVar1 = func_0x00082794(param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (3 < (iVar1 - 0x16U & 0xff)) {
      *(undefined1 *)(iVar3 + 0x43) = 1;
      if (*(char *)(iVar3 + 0x3c) == '\x02') {
        func_0x00094524(param_3);
        uVar2 = 2;
      }
      else {
        iVar1 = func_0x00095974(param_3,*(undefined1 *)(iVar3 + 0x37));
        if (iVar1 == 0) {
          uVar2 = 2;
        }
        else {
          func_0x0009b7cc(param_3,*(undefined1 *)(iVar3 + 0x37));
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}



/* FUNCTION FUN_0010a80c @ 0010a80c */

int FUN_0010a80c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(&DAT_0016a264 + param_1 * 4);
  uVar1 = func_0x000992ec();
  iVar2 = 1;
  if (0xb < uVar1) {
    if ((uVar1 < 0x12) && (iVar2 = func_0x000a9800(iVar3 + 0x54,0), iVar2 != 0)) {
      iVar2 = 3;
    }
    else {
      iVar2 = func_0x000a9800(iVar3 + 0x54,1);
      iVar2 = (-(uint)(iVar2 == 0) & 0xfffffffc) + 5;
    }
  }
  return iVar2;
}



/* FUNCTION FUN_0010a854 @ 0010a854 */

uint FUN_0010a854(uint param_1,int param_2)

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



/* FUNCTION entry_0010a914 @ 0010a914 */

char entry_0010a914(int param_1,uint param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  uVar3 = func_0x00082794(param_2);
  if (uVar3 == 1) {
    iVar6 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
    uVar2 = FUN_0010a854(*(undefined1 *)(param_1 + 1),*(undefined1 *)(iVar6 + 0x3f));
    *(undefined2 *)(iVar6 + 0x2a) = uVar2;
    uVar5 = param_2 >> 8 & 0xff;
    FUN_0010a80c(uVar5);
    uVar4 = func_0x000a9940();
    uVar4 = func_0x000a94a0(uVar4,*(undefined2 *)(iVar6 + 0x2a),1);
    uVar3 = func_0x000a94a0(uVar4,*(undefined2 *)(iVar6 + 0x20),1);
    cVar1 = '\0';
    if (*(ushort *)(iVar6 + 0x20) != uVar3) {
      func_0x000b39ec(uVar5);
      cVar1 = '\0';
    }
  }
  else {
    cVar1 = '\0';
    if (1 < uVar3) {
      cVar1 = (3 < (uVar3 - 0x16 & 0xff)) * '\x02';
    }
  }
  return cVar1;
}



/* FUNCTION entry_0010a984 @ 0010a984 */

undefined4 entry_0010a984(byte *param_1,uint param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082794(param_2);
  if ((iVar1 != 0) && (3 < (iVar1 - 0x16U & 0xff))) {
    *(byte *)(iVar3 + 0x39) = *param_1 & 1;
    iVar4 = iVar3 + 0x54;
    func_0x000d8dd8(iVar4,param_1 + 1,8);
    *(byte *)(iVar3 + 0x57) = *(byte *)(iVar3 + 0x57) & 0xfb;
    *(byte *)(iVar3 + 0x59) = *(byte *)(iVar3 + 0x59) & 0xbd;
    func_0x000a9d6c(param_2 >> 8 & 0xff,*param_1 & 1);
    iVar1 = func_0x000a9800(iVar4,9);
    if (iVar1 != 0) {
      iVar1 = func_0x000a9800(iVar4,0x3a);
      *(char *)(iVar3 + 0x4f) = '\x01' - (iVar1 == 0);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = (undefined1)((DAT_0016211e & 7) >> 2);
      }
      *(undefined1 *)(iVar3 + 0x4f) = uVar2;
    }
    iVar1 = func_0x00090840();
    if (iVar1 != 0) {
      *(undefined1 *)(iVar3 + 0x4f) = 1;
    }
    *(byte *)(iVar3 + 0x178) = *(byte *)(iVar3 + 0x178) | 1;
  }
  return 0;
}



/* FUNCTION entry_0010aa44 @ 0010aa44 */

undefined4 entry_0010aa44(byte *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  iVar6 = iVar5 + 0x54;
  func_0x000d8dd8(iVar6,param_1 + 1,8);
  *(byte *)(iVar5 + 0x57) = *(byte *)(iVar5 + 0x57) & 0xfb;
  *(byte *)(iVar5 + 0x59) = *(byte *)(iVar5 + 0x59) & 0xbd;
  uVar1 = func_0x00082794(param_2);
  if (uVar1 == 0x14) {
    func_0x00081f58(0x605,param_2);
    *(byte *)(iVar5 + 0x3a) = *param_1 & 1;
    iVar3 = func_0x000a9800(iVar6,9);
    if (iVar3 != 0) {
      iVar3 = func_0x000a9800(iVar6,0x3a);
      *(char *)(iVar5 + 0x4f) = '\x01' - (iVar3 == 0);
      uVar4 = 0;
      if (iVar3 != 0) {
        uVar4 = (undefined1)((DAT_0016211e & 7) >> 2);
      }
      *(undefined1 *)(iVar5 + 0x4f) = uVar4;
    }
    *(byte *)(iVar5 + 0x178) = *(byte *)(iVar5 + 0x178) | 1;
    iVar5 = func_0x000a9800(iVar6,0x3f);
    if (iVar5 == 0) {
      func_0x000826d4(param_2,1);
    }
    else {
      func_0x0009bde4(param_2,param_2 >> 8,1);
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
    uVar2 = func_0x00082794(param_2);
    func_0x00087d38(uVar2,0,0,0);
  }
  return 0;
}



/* FUNCTION entry_0010ab30 @ 0010ab30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0010ab30(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_2 >> 8;
  iVar6 = *(int *)(&DAT_0016a264 + uVar5 * 4);
  *(byte *)(iVar6 + 0x39) = *param_1 & 1;
  bVar2 = *(byte *)(iVar6 + 0x36);
  bVar1 = *(byte *)(uVar5 * 0x3c + 0x16a0cd);
  uVar3 = func_0x00082794(param_2);
  if (uVar3 < 0x1a) {
    if ((uVar3 - 1 & 0xff) < 0x15) {
      uVar4 = 2;
      if (uVar3 == 1) {
        if ((*(char *)(iVar6 + 0x3c) == '\0') &&
           ((int)((uint)*(ushort *)(iVar6 + 0x22) << 0x1d) < 0)) {
          (*_DAT_001619bc)(param_2,param_1[1],*(undefined2 *)(param_1 + 2),
                           *(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6),
                           *(undefined2 *)(param_1 + 8));
          uVar4 = 0;
        }
        else {
          func_0x000a9a6e(uVar5 & 0xff,0x17,0x24,*param_1 & 1);
          uVar4 = 0;
        }
      }
    }
    else {
      uVar4 = 0;
    }
  }
  else if (uVar3 == 0x2e) {
    if (*(byte *)(iVar6 + 0x39) == (byte)(bVar2 ^ bVar1 ^ 1)) {
      (*_DAT_001619bc)(param_2,param_1[1],*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4),
                       *(undefined2 *)(param_1 + 6),*(undefined2 *)(param_1 + 8));
      uVar4 = 0;
    }
    else {
      func_0x000a9a6e(uVar5 & 0xff,0x17,0x23,*param_1 & 1);
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 2;
  }
  return uVar4;
}



/* FUNCTION entry_0010ac24 @ 0010ac24 */

undefined4 entry_0010ac24(byte *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined8 uVar6;
  
  uVar3 = param_2 >> 8;
  iVar4 = *(int *)(&DAT_0016a264 + uVar3 * 4);
  uVar6 = func_0x00082794(param_2);
  if (((int)uVar6 != 0) && (3 < ((int)uVar6 - 0x16U & 0xff))) {
    *(byte *)(iVar4 + 0x39) = *param_1 & 1;
    if (*(char *)(iVar4 + 0x36) == '\x01') {
      uVar2 = 0x1e;
      if (param_1[8] < 2) {
        pbVar5 = param_1 + 9;
        uVar1 = func_0x000842b8(pbVar5,(int)((ulonglong)uVar6 >> 0x20),0x1e,param_1[8],param_4);
        if (0x13 < uVar1) {
          func_0x000d8dd8(iVar4 + 0x22c,pbVar5,10);
          func_0x000b3e14(uVar3 & 0xff,*(undefined4 *)(param_1 + 4),param_1[8] != 0,pbVar5);
          *(char *)(iVar4 + 0x244) = '\x01' - (param_1[8] == 0);
          return 0;
        }
        func_0x000841f0("cherr:%x\n",uVar1);
        uVar2 = 0x1e;
      }
    }
    else {
      uVar2 = 0x24;
    }
    func_0x000a9a6e(uVar3 & 0xff,0x3c,uVar2,*(undefined1 *)(iVar4 + 0x39));
  }
  return 0;
}



/* FUNCTION entry_0010acc0 @ 0010acc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0010acc0(byte *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_2 >> 8;
  iVar4 = *(int *)(&DAT_0016a264 + uVar3 * 4);
  iVar2 = func_0x00082794(param_2);
  if ((iVar2 != 0) && (3 < (iVar2 - 0x16U & 0xff))) {
    *(byte *)(iVar4 + 0x39) = *param_1 & 1;
    if (*(char *)(iVar4 + 0x4f) == '\0') {
      iVar2 = func_0x00090840();
      if (iVar2 == 0) {
        if (*(char *)(iVar4 + 0x4f) == '\0') {
          func_0x000a9a8c(uVar3 & 0xff,0x1f,0x1a,*(undefined1 *)(iVar4 + 0x39));
          return 0;
        }
      }
      else {
        *(undefined1 *)(iVar4 + 0x4f) = 1;
      }
    }
    bVar1 = param_1[2];
    if (bVar1 == 1) {
      FUN_0010010c(uVar3 & 0xff);
    }
    else if (bVar1 == 2) {
      (*_DAT_00169270)(uVar3 & 0xff);
    }
    else if (bVar1 == 0) {
      FUN_001000b8(uVar3 & 0xff);
    }
    func_0x000a99c8(param_2 >> 8 & 0xff);
  }
  return 0;
}



/* FUNCTION entry_0010ad84 @ 0010ad84 */

char entry_0010ad84(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(&DAT_0016a264 + (param_3 >> 8) * 4);
  uVar2 = func_0x00082794(param_3);
  if (uVar2 == 1) {
    cVar1 = '\0';
    if ((*(char *)(iVar3 + 0x36) == '\0') && (*(char *)(iVar3 + 0x244) != '\0')) {
      func_0x000998b0(param_3,0);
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



/* FUNCTION entry_0010add8 @ 0010add8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0010add8(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  
  if ((&DAT_00169ea4)[(uint)*param_2 * 9] != '\x01') {
    return 0;
  }
  bVar1 = param_2[1];
  if (bVar1 == 0) {
    if (_DAT_00169e68 == 0) goto LAB_0010aea6;
    iVar4 = 0x169e9e;
    do {
      if ((2 < *(byte *)(iVar4 + 6)) &&
         (iVar2 = func_0x000d8d90(iVar4,(uint)*param_2 * 9 + 0x169e9e,6), iVar2 == 0)) {
        puVar3 = (undefined1 *)func_0x00081fe8(0x1103,0,3,0xc);
        *puVar3 = 0xb;
        func_0x000d8dd8(puVar3 + 4,(uint)*param_2 * 9 + 0x169e9e,6);
        *(undefined2 *)(puVar3 + 2) = 0xffff;
        puVar3[10] = 1;
        puVar3[0xb] = 0;
        func_0x000d3ca8(puVar3);
        func_0x000903cc(*(undefined1 *)((uint)*param_2 * 9 + 0x169ea6));
        (&DAT_00169ea4)[(uint)*param_2 * 9] = 0;
        func_0x00082086(_DAT_00169e68 + -0xc);
        _DAT_00169e68 = 0;
        return 0;
      }
      iVar4 = iVar4 + 9;
    } while (iVar4 != 0x169edd);
    bVar1 = param_2[1];
  }
  if (bVar1 == 0x16) {
    return 0;
  }
LAB_0010aea6:
  (*(code *)&SUB_000933ec)(param_1,param_2,param_3,param_4);
  return 0;
}



/* FUNCTION entry_0010aec4 @ 0010aec4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0010aec4(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined2 local_20;
  undefined2 local_1e;
  undefined1 local_1c;
  undefined1 local_1b;
  
  if ((&DAT_00169ea4)[(uint)*param_2 * 9] != '\x02') {
    return 0;
  }
  iVar3 = 0x169e9e;
  while ((*(byte *)(iVar3 + 6) < 3 || (iVar1 = func_0x000d8d90(iVar3,param_2 + 1,6), iVar1 != 0))) {
    iVar3 = iVar3 + 9;
    if (iVar3 == 0x169edd) {
      (*(code *)&SUB_000932dc)(param_1,param_2,param_3,param_4);
      return 0;
    }
  }
  (&DAT_00169ea4)[(uint)*param_2 * 9] = 0;
  if (-1 < (int)((uint)DAT_00169e74 << 0x1e)) {
    return 0;
  }
  pcVar2 = &DAT_00169ea4;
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
  local_20 = _DAT_00169e80;
  local_1e = _DAT_00169e82;
  local_1c = DAT_00169e85;
  local_1b = (undefined1)uVar4;
  iVar3 = (*_DAT_001619f8)(&local_20);
  if (iVar3 == 0) {
    (&DAT_00169ea4)[uVar4 * 9] = 2;
    return 0;
  }
  return 0;
}



/* FUNCTION FUN_0010af90 @ 0010af90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010af90(int param_1)

{
  if (param_1 == 0) {
    _DAT_00169268 = DAT_0010e570;
    _DAT_0016926c = DAT_0010e58c;
  }
  else {
    if ((DAT_0010e570 == 0) || (DAT_0010e58c == 0)) {
      DAT_0010e570 = _DAT_00169268;
      DAT_0010e58c = _DAT_0016926c;
    }
    _DAT_00169268 = 0x1000b9;
    _DAT_0016926c = 0x10010d;
  }
  return;
}



/* FUNCTION FUN_0010afe4 @ 0010afe4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010afe4(uint param_1)

{
  int iVar1;
  ushort uVar2;
  
  func_0x000841f0("test_mode_enter:%x\n",param_1);
  iVar1 = func_0x000890f4();
  if (iVar1 == 1) {
    FUN_0010af90();
    DAT_0010e7ae = DAT_001620d0;
    DAT_0010e5c0 = _DAT_40620754;
    DAT_0010e5d0 = (*_DAT_000001cc)(0x50010058);
    if (param_1 == 1) {
      DAT_001620d0 = 0x30;
      _DAT_40620754 = 0x212220fd;
      (*_DAT_000001d0)(0x50010058,0x118);
      uVar2 = (ushort)DAT_001620d0;
    }
    else {
      if ((param_1 & 0xfffffffd) != 0) {
        (*_DAT_00161990)(0,0,0);
      }
      DAT_001620d0 = 0x40;
      _DAT_40620754 = 0x212220fd;
      (*_DAT_000001d0)(0x50010058,0x118);
      uVar2 = (ushort)DAT_001620d0;
      if (1 < param_1) {
        if (param_1 == 2) {
          DAT_0016928d = DAT_001620d0;
          _DAT_4061018e = uVar2 | _DAT_4061018e & 0xff00;
          return;
        }
        DAT_0016928d = DAT_001620d0;
        return;
      }
    }
    _DAT_4061650c = uVar2 | _DAT_4061650c & 0xff00;
    DAT_0016928d = DAT_001620d0;
  }
  return;
}



/* FUNCTION FUN_0010b0d8 @ 0010b0d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010b0d8(uint param_1)

{
  int iVar1;
  
  func_0x000841f0("test_mode_exit:%x\n",param_1);
  iVar1 = func_0x000890f4();
  if (iVar1 == 1) {
    FUN_0010af90(0);
    DAT_001620d0 = DAT_0010e7ae;
    _DAT_40620754 = DAT_0010e5c0;
    (*_DAT_000001d0)(0x50010058,DAT_0010e5d0 | 0x100);
    DAT_0016928d = DAT_001620d0;
    if (param_1 < 2) {
      _DAT_4061650c = (ushort)DAT_001620d0 | _DAT_4061650c & 0xff00;
    }
    else if (param_1 == 2) {
      _DAT_4061018e = (ushort)DAT_001620d0 | _DAT_4061018e & 0xff00;
    }
  }
  return;
}



/* FUNCTION FUN_0010b170 @ 0010b170 */

void FUN_0010b170(uint param_1,uint param_2)

{
  if (param_1 < 10) {
    if (param_1 != 0) {
      if (param_2 < 0x20) {
        FUN_0010afe4(0);
      }
      else if ((param_2 >> 4) - 2 < 2) {
        FUN_0010afe4(1);
      }
    }
  }
  else if (param_1 == 0xff) {
    if (param_2 < 0x20) {
      FUN_0010b0d8(0);
    }
    else if ((param_2 >> 4) - 2 < 2) {
      FUN_0010b0d8(1);
    }
  }
  return;
}



/* FUNCTION entry_0010b1b8 @ 0010b1b8 */

undefined4 entry_0010b1b8(undefined4 param_1,ushort *param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(&DAT_0016a264 + (param_3 >> 8) * 4);
  bVar1 = *(byte *)(*param_2 + 0x40610000);
  iVar2 = func_0x00082794(param_3);
  if ((iVar2 == 10) && (bVar1 >> 1 == 3)) {
    FUN_0010b170(*(undefined1 *)(iVar3 + 0x224),*(undefined1 *)(iVar3 + 0x22a));
  }
  (*(code *)&SUB_000a8704)(param_1,param_2,param_3,param_4);
  return 0;
}



/* FUNCTION entry_0010b224 @ 0010b224 */

char entry_0010b224(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(&DAT_0016a264 + (param_3 >> 8) * 4);
  uVar2 = func_0x00082794(param_3);
  if (uVar2 == 1) {
    cVar1 = '\0';
    if (*(char *)(iVar3 + 0x4c) == '\0') {
      if (*(char *)(iVar3 + 0x4b) != '\0') {
        *(undefined1 *)(iVar3 + 0x4b) = 0;
      }
      cVar1 = '\0';
      if (*(char *)(iVar3 + 0x4f) != '\0') {
        func_0x000a99c8(param_3 >> 8 & 0xff);
        func_0x0009a1b4(param_3);
        func_0x000826d4(param_3,0x58);
        cVar1 = '\0';
      }
    }
  }
  else {
    cVar1 = '\0';
    if (1 < uVar2) {
      if (uVar2 < 0x1a) {
        cVar1 = (uVar2 < 0x16) << 1;
      }
      else {
        cVar1 = (uVar2 != 0x58) * '\x02';
      }
    }
  }
  return cVar1;
}



/* FUNCTION FUN_0010b2d0 @ 0010b2d0 */

void FUN_0010b2d0(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  
  iVar2 = (&DAT_0010e4f0)[param_1];
  puVar3 = (ushort *)(&DAT_40616990 + (uint)DAT_0016a4ca * 0xe);
  if ((short)*puVar3 < 0) {
    *puVar3 = *puVar3 & 0x7fff;
    DAT_0016a4ca = DAT_0016a4ca + 1 & 3;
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



/* FUNCTION FUN_0010b394 @ 0010b394 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010b394(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0010e490;
  if (DAT_0010e490 != 0) {
    iVar2 = (&DAT_0010e4f0)[*(byte *)(DAT_0010e490 + 3)];
    if (*(char *)(iVar2 + 0xa0) == '\x02') {
      if (*(short *)(iVar2 + 0x94) != 0) {
        if (*(char *)(DAT_0010e490 + 1) == '\0') {
          func_0x0008c228();
        }
        else if (*(char *)(DAT_0010e490 + 1) == '\x01') {
          func_0x0008c194();
        }
        *(undefined2 *)(iVar2 + 0x94) = 0;
      }
      func_0x000903cc((*(ushort *)(&DAT_406164fe + (uint)*(byte *)(iVar1 + 3) * 0x62) & 0x7ff) >> 8)
      ;
      func_0x000822d4((&DAT_0010e4f0)[*(byte *)(iVar1 + 3)]);
      (&DAT_0010e4f0)[*(byte *)(iVar1 + 3)] = 0;
      func_0x000d6ff0(&DAT_0010e5b4);
      func_0x000841f0("tst_end\n");
      func_0x000822d4(*(undefined4 *)(DAT_0010e490 + 0xc));
      iVar1 = DAT_0010e490;
      *(undefined4 *)(DAT_0010e490 + 0xc) = 0;
      if (*(int *)(iVar1 + 8) != 0) {
        func_0x000822d4();
        *(undefined4 *)(DAT_0010e490 + 8) = 0;
      }
      func_0x000822d4(DAT_0010e490);
      DAT_0010e490 = 0;
      if (DAT_0010e494 != '\0') {
        _DAT_406004d0 = _DAT_406004d0 & 0xffff7fff;
        DAT_0010e494 = '\0';
      }
    }
    else {
      if (DAT_0010e494 != '\0') {
        _DAT_40600400 = _DAT_40600400 | 0x400000;
      }
      *(undefined1 *)(iVar2 + 0xa0) = 2;
    }
  }
  return 0;
}



/* FUNCTION FUN_0010b490 @ 0010b490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0010b490(undefined4 param_1)

{
  char *pcVar1;
  undefined1 uVar2;
  
  pcVar1 = DAT_0010e490;
  if (DAT_0010e490[2] == '\0') {
    if (*DAT_0010e490 == '\x03') {
      uVar2 = 0xc;
    }
    else {
      if (DAT_0010e490[1] == '\0') {
        func_0x000d8dd8(*(undefined4 *)(DAT_0010e490 + 0xc),param_1,0xe);
      }
      else if (DAT_0010e490[1] == '\x01') {
        func_0x000d8dd8(*(undefined4 *)(DAT_0010e490 + 0xc),param_1,0xe);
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



/* FUNCTION FUN_0010b4e8 @ 0010b4e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010b4e8(uint param_1,undefined1 *param_2,int param_3,int param_4)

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
  if ((&DAT_0010e4f0)[param_1] == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  iVar11 = (&DAT_0010e4f0)[param_1];
  func_0x000841f0("ld_bb_tst_update:%x\n",param_3);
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
      func_0x000841f0("edr_pkt=%x");
      *(undefined1 *)(iVar11 + 0x9c) = 0;
    }
    *(undefined2 *)(iVar11 + 0x96) = *(undefined2 *)(param_2 + 6);
    switch(param_2[1]) {
    case 0:
      uVar5 = _DAT_406004d0 & 0xffffcfff | 0x1000;
      if (DAT_0010e494 != '\0') {
        uVar5 = _DAT_406004d0 & 0xffff4fff | 0x9000;
      }
      break;
    case 1:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0xf0);
      uVar5 = _DAT_406004d0 & 0xffffefff;
      break;
    case 2:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0xaa);
      uVar5 = _DAT_406004d0 & 0xffffefff;
      break;
    case 3:
      uVar5 = _DAT_406004d0 & 0xffffcfff | 0x3000;
      if (DAT_0010e494 != '\0') {
        uVar5 = _DAT_406004d0 & 0xffff4fff | 0xb000;
      }
      break;
    case 4:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0xff);
      uVar5 = _DAT_406004d0 & 0xffffefff;
      break;
    case 5:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0);
      uVar5 = _DAT_406004d0 & 0xffffefff;
      break;
    case 6:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0xf);
      uVar5 = _DAT_406004d0 & 0xffffefff;
      break;
    case 7:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0x55);
      uVar5 = _DAT_406004d0 & 0xffffefff;
      break;
    default:
      func_0x000800f0(*(ushort *)(iVar11 + 0x94) + 0x40610000,0);
      uVar5 = _DAT_406004d0 & 0xffffefff;
    }
    _DAT_406004d0 = uVar5;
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
    func_0x000d8dd8(&local_38,param_2 + 8,6);
    uVar2 = 0;
    uVar9 = 2;
  }
  else if (param_3 == 1) {
    uVar7 = (uint)(byte)param_2[2];
    uVar6 = (ushort)(byte)param_2[3];
    uVar4 = (ushort)(byte)param_2[6];
    func_0x000d8dd8(&local_38,param_2 + 7,6);
    uVar5 = 0;
    do {
      iVar3 = (uVar5 + DAT_0016a4ca & 3) * 0xe;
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
    *(ushort *)(&DAT_4061650c + iVar3) =
         (ushort)DAT_0016928d | *(ushort *)(&DAT_4061650c + iVar3) & 0xff00;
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
  func_0x000baa8c(&local_38,&local_30);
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
    puVar10 = (ushort *)(&DAT_4061650c + iVar11);
    *puVar10 = *puVar10 & 0x7fff;
    if ((int)(uVar7 << 0x1f) < 0) {
      *puVar10 = ((short)(uVar7 >> 1) + 0x28) * 0x100 | *puVar10 & 0x80ff;
    }
    else {
      *puVar10 = (ushort)((uVar7 >> 1) << 8) | *puVar10 & 0x80ff;
    }
    func_0x000841f0("freq%x\r\n",(uVar7 >> 1) + 0x28);
  }
  else {
    *(ushort *)(&DAT_4061650c + iVar11) = *(ushort *)(&DAT_4061650c + iVar11) & 0x7fff | 0x8000;
  }
  *puVar8 = *puVar8 & 0xf7ff | uVar6 << 0xb;
  _DAT_40600428 = _DAT_40600428 & 0xffff7fff | 0x8000;
  *(undefined2 *)(iVar11 + 0x40616556) = 0;
  *(ushort *)(iVar11 + 0x4061650e) = *(ushort *)(iVar11 + 0x4061650e) & 0xfff7;
  *puVar8 = (ushort)param_1 | (*puVar8 >> 0xe & 1) << 0xe | (*puVar8 >> 0xb & 1) << 0xb |
            *puVar8 & 0x700 | uVar4 << 0xc;
  return;
}



/* FUNCTION FUN_0010bb0c @ 0010bb0c */

void FUN_0010bb0c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = DAT_0010e490;
  if (*(char *)(DAT_0010e490 + 2) != '\0') {
    FUN_0010b4e8(param_1,*(undefined4 *)(DAT_0010e490 + 0xc),param_2,0);
    *(undefined1 *)(iVar1 + 2) = 0;
  }
  return;
}



/* FUNCTION FUN_0010bb30 @ 0010bb30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010bb30(uint param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  ushort *puVar4;
  int iVar5;
  short *psVar6;
  
  iVar5 = (&DAT_0010e4f0)[param_1];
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
      func_0x000d68b0(iVar5,1);
      *(undefined1 *)(iVar5 + 0xa0) = 2;
      FUN_0010b394();
      if (*(short *)(&DAT_40616990 + (uint)DAT_0016a4ca * 0xe) < 0) {
        puVar4 = (ushort *)((uint)DAT_0016a4ca * 0xe + 0x40616992);
        if (*puVar4 >> 0xb != param_1) {
          (*_DAT_00161994)(param_1,*puVar4 >> 0xb,0,0);
        }
        *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4ca * 0xe) =
             *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4ca * 0xe) & 0x7fff;
        uVar2 = DAT_0016a4ca + 1 & 3;
        DAT_0016a4ca = (byte)uVar2;
        if (uVar2 * 0xe + 0x6990 != (_DAT_4060042c & 0x7fff)) {
          (*_DAT_00161990)(0,0,0);
        }
        psVar6 = (short *)&DAT_40616990;
        iVar5 = 0;
        do {
          if (*psVar6 < 0) {
            (*_DAT_00161994)(DAT_0016a4ca,iVar5,0,0);
          }
          iVar5 = iVar5 + 1;
          psVar6 = psVar6 + 7;
        } while (iVar5 != 4);
      }
    }
    else {
      iVar1 = func_0x000ab848();
      FUN_0010b2d0(param_1,iVar1);
      if (*(char *)(iVar5 + 0xa9) == '\0') {
        func_0x000d68b0(iVar5,1);
        *(int *)(iVar5 + 4) = iVar1 + 2;
        FUN_0010bb0c(param_1,0);
        FUN_0010027c(iVar5);
      }
      else {
        (*_DAT_00161990)(0,0,0);
      }
    }
  }
  return;
}



/* FUNCTION FUN_0010bca0 @ 0010bca0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010bca0(undefined4 param_1,byte param_2,int param_3)

{
  if (6 < param_2) {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  if (param_3 == 0) {
    FUN_0010bb30(param_2,param_1);
  }
  else {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  return;
}



/* FUNCTION FUN_0010bce8 @ 0010bce8 */

void FUN_0010bce8(void)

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
    func_0x000d8dd8(&local_3c,*(int *)(DAT_0010e490 + 0xc) + 0x10,0x24);
  }
  else {
    disableIRQinterrupts();
    func_0x000d8dd8(&local_3c,*(int *)(DAT_0010e490 + 0xc) + 0x10,0x24);
    enableIRQinterrupts();
  }
  uVar4 = 0;
  if (local_3c != 0) {
    uVar4 = func_0x000d853c((local_3c - local_38) * 100,local_3c);
  }
  uVar2 = 0;
  if (local_24 != 0) {
    uVar2 = func_0x000d853c(local_20 * 10000,local_24);
  }
  if ((local_2c == 0 && local_28 == 0) && local_1c == 0) {
    func_0x000841f0("po:%4d, so:%4d, he:%4d, ce:%4d, bc:%7d, be:%7d, per:%d.%d, ber:%d.%d\r\n",
                    local_38,local_3c,local_34,local_30,local_24,local_20,uVar4,0,uVar2,0);
  }
  else {
    func_0x000841f0("po:%4d, so:%4d, he:%4d, ce:%4d, oe:%4d, cole:%4d, pn:%4d bc:%7d, be:%7d, per:%d.%d, ber:%d.%d\r\n"
                    ,local_38,local_3c,local_34,local_30,local_2c,local_28,local_1c,local_24,
                    local_20,uVar4,0,uVar2,0);
  }
  return;
}



/* FUNCTION FUN_0010bdc4 @ 0010bdc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010bdc4(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_0010e490 != 0) {
    (*_DAT_00161990)(0,0,0);
  }
  DAT_0010e490 = func_0x0008218c(0x10,0);
  if (DAT_0010e490 == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  func_0x000800f0(DAT_0010e490,0,0x10);
  iVar1 = DAT_0010e490;
  if (param_1 == 0) {
    uVar2 = func_0x0008218c(0xe,0);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    if (*(int *)(DAT_0010e490 + 0xc) == 0) {
      (*_DAT_00161990)(0,0,0);
    }
    func_0x000800f0(*(undefined4 *)(DAT_0010e490 + 0xc),0,0xe);
    iVar1 = DAT_0010e490;
    *(undefined1 *)(DAT_0010e490 + 1) = 0;
    *(undefined1 *)(iVar1 + 3) = param_3;
  }
  else if (param_1 == 1) {
    uVar2 = func_0x0008218c(0x38,0);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    if (*(int *)(DAT_0010e490 + 0xc) == 0) {
      (*_DAT_00161990)(0,0,0);
    }
    func_0x000800f0(*(undefined4 *)(DAT_0010e490 + 0xc),0,0x38);
    iVar1 = DAT_0010e490;
    uVar2 = func_0x0008218c(0x28,0);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    if (*(int *)(DAT_0010e490 + 8) == 0) {
      (*_DAT_00161990)(0,0,0);
    }
    func_0x000800f0(*(undefined4 *)(DAT_0010e490 + 8),0,0x28);
    func_0x000d8dd8(*(undefined4 *)(DAT_0010e490 + 0xc),param_2,0xe);
    iVar1 = DAT_0010e490;
    *(undefined1 *)(DAT_0010e490 + 1) = 1;
    *(undefined4 *)(iVar1 + 4) = 0x1900;
    *(undefined1 *)(iVar1 + 3) = param_3;
    DAT_0010e5bc = &LAB_00100160_1;
    DAT_0010e5b8 = param_4 + *(int *)(iVar1 + 4) & 0xfffffff;
    func_0x000d6f50();
  }
  else {
    (*_DAT_00161990)(0,0,0);
  }
  return;
}



/* FUNCTION FUN_0010bf10 @ 0010bf10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010bf10(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_0010e490 == 0) {
    func_0x000841f0("ld_bb_burst_tx_start\n");
    if (DAT_0010e4f0 == 0) {
      DAT_0010e4f0 = func_0x0008218c(0xf8,0);
      if (DAT_0010e4f0 == 0) {
        (*_DAT_00161990)(0,0,0);
        uVar3 = 0x12;
      }
      else {
        iVar4 = func_0x000ab848();
        sVar2 = func_0x00090390();
        iVar1 = DAT_0010e4f0;
        _DAT_406164fe = _DAT_406164fe & 0xf8ff | sVar2 << 8;
        func_0x000800f0(DAT_0010e4f0,0,0xf8);
        *(undefined4 *)(iVar1 + 0x24) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0x10027d;
        *(undefined **)(iVar1 + 0x20) = &DAT_0010015d;
        *(undefined1 *)(iVar1 + 0x18) = 3;
        *(undefined1 *)(iVar1 + 0x16) = DAT_000d917c;
        *(undefined4 *)(iVar1 + 0x10) = 0x46a;
        *(undefined1 *)(iVar1 + 0x17) = 5;
        *(undefined1 *)(iVar1 + 0x9e) = 0;
        *(undefined1 *)(iVar1 + 0x9f) = 0;
        *(undefined1 *)(iVar1 + 0xa1) = 0;
        *(undefined2 *)(iVar1 + 0xa4) = 0x28;
        *(undefined2 *)(iVar1 + 0x88) = 0;
        iVar5 = func_0x0008c1c8();
        if (iVar5 == 0) {
          (*_DAT_00161990)(0,0,0);
        }
        *(short *)(iVar1 + 0x94) = (short)iVar5;
        FUN_0010b4e8(0,param_1,0,1);
        _DAT_406164f8 = _DAT_406164f8 & 0x1f;
        *(int *)(iVar1 + 4) = iVar4;
        *(undefined2 *)(iVar1 + 0x82) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined1 *)(iVar1 + 0xa6) = 0;
        *(undefined2 *)(iVar1 + 0x86) = 32000;
        *(int *)(iVar1 + 0x70) = iVar4;
        *(undefined2 *)(iVar1 + 0x14) = 0x8000;
        *(uint *)(iVar1 + 0xc) = iVar4 + 64000U & 0xfffffff;
        iVar5 = func_0x000d6568(iVar1);
        if (iVar5 == 0) {
          *(undefined1 *)(iVar1 + 0xa0) = 0;
          func_0x000ab348(0,0,1);
          FUN_0010bdc4(0,param_1,0,iVar4);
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
    uVar3 = FUN_0010b490();
  }
  return uVar3;
}



/* FUNCTION FUN_0010c080 @ 0010c080 */

bool FUN_0010c080(char *param_1,uint param_2)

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
    pcVar1 = &DAT_0010ded4 + param_2;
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



/* FUNCTION FUN_0010c100 @ 0010c100 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010c100(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_0010e490 == 0) {
    (*_DAT_00161990)(0,0,0,_DAT_00161990,param_4);
  }
  else {
    iVar2 = *(int *)(DAT_0010e490 + 0xc);
    uVar3 = (uint)*(byte *)(iVar2 + 1);
    if (uVar3 == 0) {
      if (*(ushort *)(iVar2 + 4) != 0) {
        uVar3 = 0;
        do {
          *(uint *)(iVar2 + 0x2c) =
               (uint)(byte)(&DAT_0010dd7c)[(&DAT_0010d97c)[uVar3] ^ *(byte *)(param_1 + uVar3)] +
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
               (uint)(byte)(&DAT_0010dd7c)[(&DAT_0010d57c)[uVar3] ^ *(byte *)(param_1 + uVar3)] +
               *(int *)(iVar2 + 0x2c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar2 + 4));
      }
    }
    else {
      bVar1 = (&DAT_0010ded4)[uVar3];
      if (*(ushort *)(iVar2 + 4) != 0) {
        uVar3 = 0;
        do {
          *(uint *)(iVar2 + 0x2c) =
               (uint)(byte)(&DAT_0010dd7c)[*(byte *)(param_1 + uVar3) ^ bVar1] +
               *(int *)(iVar2 + 0x2c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar2 + 4));
      }
    }
  }
  return;
}



/* FUNCTION FUN_0010c1a8 @ 0010c1a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010c1a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = *(int *)(DAT_0010e490 + 0xc);
  uVar7 = param_3 - 1U & 0xff;
  if (param_3 != 0) {
    do {
      iVar4 = func_0x000ab30c(param_1);
      if (iVar4 == 0) {
        return;
      }
      iVar4 = (uint)DAT_0016a4ca * 0xe;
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
            if ((uVar1 & 4) != 0) goto LAB_0010c1e6;
          }
          else {
            *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
          }
LAB_0010c24c:
          if (*(ushort *)(iVar8 + 4) == uVar6) {
            *(uint *)(iVar8 + 0x28) = (uint)*(ushort *)(iVar8 + 4) * 8 + *(int *)(iVar8 + 0x28);
          }
          else {
            *(int *)(iVar8 + 0x24) = *(int *)(iVar8 + 0x24) + 1;
          }
          uVar1 = *(ushort *)(&DAT_4061699a + (uint)DAT_0016a4ca * 0xe);
          if (uVar1 == 0) {
            (*_DAT_00161990)(0,0,0);
          }
          if ((uVar6 != 0) &&
             (iVar4 = FUN_0010c080(uVar1 + 0x40610000,*(undefined1 *)(iVar8 + 1)), iVar4 == 0)) {
            *(int *)(iVar8 + 0x30) = *(int *)(iVar8 + 0x30) + 1;
          }
        }
        else {
          *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 1;
          uVar6 = (uVar3 & 0x1fff) >> 3;
          if ((uVar1 & 0xb8) == 0) {
LAB_0010c1e6:
            *(uint *)(iVar8 + 0x28) = (uint)*(ushort *)(iVar8 + 4) * 8 + *(int *)(iVar8 + 0x28);
            uVar1 = *(ushort *)(&DAT_4061699a + (uint)DAT_0016a4ca * 0xe);
            if (uVar1 == 0) {
              (*_DAT_00161990)(0,0,0);
            }
            if (uVar6 != 0) {
              FUN_0010c100(uVar1 + 0x40610000,(uVar2 & 0x7f) >> 3);
            }
          }
          else {
            *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
            if ((uVar1 & 4) == 0) goto LAB_0010c24c;
          }
        }
      }
      if (*(short *)(&DAT_4061699a + (uint)DAT_0016a4ca * 0xe) == 0) {
        (*_DAT_00161990)(0,0,0);
      }
      *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4ca * 0xe) =
           *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4ca * 0xe) & 0x7fff;
      DAT_0016a4ca = DAT_0016a4ca + 1 & 3;
      uVar7 = uVar7 - 1 & 0xff;
    } while (uVar7 != 0xff);
  }
  return;
}



/* FUNCTION FUN_0010c3ac @ 0010c3ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0010c3ac(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = (&DAT_0010e4f0)[param_1];
  bVar1 = *(byte *)(iVar7 + 0xa6);
  uVar8 = *(uint *)(iVar7 + 0x50);
  param_1 = param_1 * 0x62;
  iVar2 = *(int *)(param_1 + 0x4061654a);
  uVar5 = *(ushort *)(param_1 + 0x4061654e) & 0x3ff;
  iVar3 = *(int *)(param_1 + 0x406164fa);
  if (0x4e1 < uVar8) goto LAB_0010c438;
  uVar4 = iVar2 - param_2 & 0xfffffff;
  if (uVar4 < 0x8000001) {
    uVar6 = iVar2 - param_2 & 0xfffffff;
    if (*(char *)(iVar7 + 0xa1) != '\0') goto LAB_0010c424;
  }
  else {
    uVar6 = -(param_2 - iVar2 & 0xfffffff);
    if (*(char *)(iVar7 + 0xa1) == '\0') {
      if ((int)uVar6 < 0) {
        (*_DAT_00161990)(0,0,0);
        goto LAB_0010c438;
      }
    }
    else {
LAB_0010c424:
      if ((int)uVar6 < 0) goto LAB_0010c438;
    }
  }
  uVar4 = uVar4 >> 2;
  if (uVar4 != 0) {
    param_2 = uVar4 * 4 + param_2 & 0xfffffff;
  }
LAB_0010c438:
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



/* FUNCTION FUN_0010c4e4 @ 0010c4e4 */

bool FUN_0010c4e4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  
  iVar9 = (&DAT_0010e4f0)[param_1];
  bVar1 = *(byte *)(iVar9 + 0xa6);
  uVar8 = *(uint *)(iVar9 + 0x74);
  iVar3 = func_0x000d853c((param_2 - *(int *)(iVar9 + 0x6c) & 0xfffffffU) * 25000,1000000,param_3,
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



/* FUNCTION FUN_0010c590 @ 0010c590 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010c590(undefined4 param_1,int param_2)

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
  
  iVar3 = (&DAT_0010e4f0)[param_2];
  if (iVar3 != 0) {
    bVar1 = *(byte *)(iVar3 + 0xa6);
    local_40 = func_0x000ab848();
    uVar2 = local_40 & 0xfffffffc | bVar1 + 1 & 3;
    local_3c[2] = (*(byte *)(iVar3 + 0xa6) - uVar2 & 3) + (uVar2 - 4) & 0xfffffff;
    uVar2 = local_3c[2] - local_40;
    while ((0x8000000 < (uVar2 & 0xfffffff) && ((local_40 - local_3c[2] & 0xfffffff) != 0))) {
      local_3c[2] = local_3c[2] + 4 & 0xfffffff;
      uVar2 = local_3c[2] - local_40;
    }
    local_3c[0] = 0;
    func_0x000ab858(&local_40,local_3c);
    if (local_3c[0] + 0x10e < 0x271) {
      local_3c[0] = local_3c[0] + 0x10e;
    }
    else {
      local_3c[0] = local_3c[0] - 0x163;
      local_40 = local_40 + 1 & 0xfffffff;
    }
    if (((local_40 - local_3c[2] & 0xfffffff) < 0x7ffffff) &&
       ((local_40 != local_3c[2] || (*(uint *)(iVar3 + 8) <= local_3c[0])))) {
      func_0x000841f0("rxabort\n");
    }
    else {
      local_3c[1] = 0x10ca09;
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
      func_0x000d752c();
      *(char *)(iVar3 + 0xa9) = *(char *)(iVar3 + 0xa9) + '\x01';
      if (*(char *)(iVar3 + 0xaa) != '\0') {
        func_0x000d783c(*(undefined1 *)(iVar3 + 0x9e));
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



/* FUNCTION FUN_0010c710 @ 0010c710 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010c710(uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  ushort *puVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  
  iVar6 = (&DAT_0010e4f0)[param_1];
  if (iVar6 == 0) {
    (*_DAT_00161994)(param_1,0,0,0);
    return;
  }
  iVar8 = *(int *)(DAT_0010e490 + 0xc);
  if (*(char *)(iVar6 + 0xa9) == '\0') {
    (*_DAT_00161990)(0,0,0);
  }
  cVar4 = *(char *)(iVar6 + 0xa9) + -1;
  *(char *)(iVar6 + 0xa9) = cVar4;
  if ((*(char *)(iVar6 + 0xa0) == '\x02') && (cVar4 == '\0')) {
    func_0x000d68b0(iVar6,1);
    *(undefined1 *)(iVar6 + 0xa0) = 2;
    if (*(char *)(iVar6 + 0xaa) != '\0') {
      func_0x000d783c(param_1);
      *(undefined1 *)(iVar6 + 0xaa) = 0;
    }
    FUN_0010b394();
    if (-1 < *(short *)(&DAT_40616990 + (uint)DAT_0016a4ca * 0xe)) {
      return;
    }
    puVar5 = (ushort *)((uint)DAT_0016a4ca * 0xe + 0x40616992);
    if (*puVar5 >> 0xb != param_1) {
      (*_DAT_00161994)(param_1,*puVar5 >> 0xb,0,0);
    }
    *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4ca * 0xe) =
         *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4ca * 0xe) & 0x7fff;
    uVar3 = DAT_0016a4ca + 1 & 3;
    DAT_0016a4ca = (byte)uVar3;
    if (uVar3 * 0xe + 0x6990 != (_DAT_4060042c & 0x7fff)) {
      (*_DAT_00161990)(0,0,0);
    }
    psVar7 = (short *)&DAT_40616990;
    iVar6 = 0;
    do {
      if (*psVar7 < 0) {
        (*_DAT_00161994)(DAT_0016a4ca,iVar6,0,0);
      }
      iVar6 = iVar6 + 1;
      psVar7 = psVar7 + 7;
    } while (iVar6 != 4);
    return;
  }
  iVar2 = func_0x000ab848();
  FUN_0010c1a8(param_1,param_2,1);
  if (*(short *)(param_1 * 0x62 + 0x4061654e) < 0) {
    uVar1 = FUN_0010c3ac(param_1,param_2);
    *(undefined1 *)(iVar6 + 0xb4) = uVar1;
  }
  else {
    uVar1 = FUN_0010c4e4(param_1,param_2);
    *(undefined1 *)(iVar6 + 0xb4) = uVar1;
  }
  if (*(char *)(iVar6 + 0xa0) == '\x02') {
    func_0x000d783c(*(undefined1 *)(iVar6 + 0x9e));
    *(undefined1 *)(iVar6 + 0xaa) = 0;
    func_0x000841f0("sch_prog_disable:%x\n",*(undefined1 *)(iVar6 + 0xa9));
    return;
  }
  FUN_0010bb0c(param_1,1);
  *(int *)(iVar6 + 8) = (int)*(short *)(iVar6 + 0x82);
  if (DAT_0010e580 == 0) {
LAB_0010c7c0:
    if (*(char *)(iVar8 + 0x34) == '\0') goto LAB_0010c8ec;
    if (*(char *)(iVar6 + 0xb4) == '\0') {
      if (*(char *)(iVar6 + 0xaa) == '\0') {
        func_0x000d77d0(0x100309,*(undefined1 *)(iVar6 + 0x9e),2,*(char *)(iVar6 + 0xa6) + 1U & 3);
        *(undefined1 *)(iVar6 + 0xaa) = 1;
        return;
      }
      return;
    }
  }
  else {
    if (*(char *)(iVar8 + 0x34) != '\0') {
      if (*(char *)(iVar6 + 0xa9) == '\0') {
        FUN_0010c590(iVar2,param_1);
      }
      DAT_0010e580 = 0;
      goto LAB_0010c7c0;
    }
LAB_0010c8ec:
    if (*(char *)(iVar6 + 0xb4) == '\0') goto LAB_0010c8f4;
  }
  func_0x000d783c(*(undefined1 *)(iVar6 + 0x9e));
  *(undefined1 *)(iVar6 + 0xaa) = 0;
  *(undefined1 *)(iVar8 + 0x35) = 0;
LAB_0010c8f4:
  if ((*(char *)(iVar6 + 0xaa) == '\0') && (*(char *)(iVar6 + 0xa9) == '\0')) {
    func_0x000d68b0(iVar6,1);
    *(int *)(iVar6 + 4) = iVar2;
    *(undefined2 *)(iVar6 + 0x86) = 32000;
    *(int *)(iVar6 + 0x70) = iVar2;
    *(ushort *)(iVar6 + 0x14) = (*(byte *)(iVar6 + 0xa6) & 7) << 0xb | 0x8000;
    *(uint *)(iVar6 + 0xc) = iVar2 + 64000U & 0xfffffff;
    iVar6 = func_0x000d6568(iVar6);
    if (iVar6 != 0) {
      (*_DAT_00161990)(0,0,0);
    }
  }
  return;
}



/* FUNCTION FUN_0010c9c8 @ 0010c9c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010c9c8(int param_1)

{
  int iVar1;
  
  iVar1 = (&DAT_0010e4f0)[param_1];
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



/* FUNCTION FUN_0010ca08 @ 0010ca08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010ca08(undefined4 param_1,byte param_2,int param_3)

{
  if (6 < param_2) {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  if (param_3 == 0) {
    FUN_0010c710(param_2,param_1);
  }
  else if (param_3 == 4) {
    FUN_0010c9c8(param_2,param_1);
  }
  else {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  return;
}



/* FUNCTION FUN_0010ca64 @ 0010ca64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010ca64(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_0010e490 == 0) {
    func_0x000841f0("ld_bb_rx_tst_start\n");
    if (DAT_0010e4f0 == 0) {
      DAT_0010e4f0 = func_0x0008218c(0xf8,0);
      if (DAT_0010e4f0 == 0) {
        (*_DAT_00161990)(0,0,0);
        uVar3 = 0x12;
      }
      else {
        iVar4 = func_0x000ab848();
        sVar2 = func_0x00090390();
        iVar1 = DAT_0010e4f0;
        _DAT_406164fe = _DAT_406164fe & 0xf8ff | sVar2 << 8;
        func_0x000800f0(DAT_0010e4f0,0,0xf8);
        *(undefined4 *)(iVar1 + 0x24) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0x10042d;
        *(undefined **)(iVar1 + 0x20) = &DAT_0010015f;
        *(undefined1 *)(iVar1 + 0x18) = 3;
        *(undefined1 *)(iVar1 + 0x16) = DAT_000d917c;
        *(undefined4 *)(iVar1 + 0x10) = 0x46a;
        *(undefined1 *)(iVar1 + 0x17) = 5;
        *(undefined1 *)(iVar1 + 0x9e) = 0;
        *(undefined1 *)(iVar1 + 0x9f) = 1;
        *(undefined4 *)(iVar1 + 0x50) = 0x34;
        *(undefined1 *)(iVar1 + 0xa1) = 0;
        iVar5 = func_0x0008c184();
        if (iVar5 == 0) {
          (*_DAT_00161990)(0,0,0);
        }
        *(undefined2 *)(iVar1 + 0x94) = *(undefined2 *)(iVar5 + 8);
        FUN_0010b4e8(0,param_1,1,1);
        FUN_0010bdc4(1,param_1,0,iVar4);
        uVar3 = func_0x000ab848();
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
        iVar4 = func_0x000d6568(iVar1);
        if (iVar4 == 0) {
          *(undefined1 *)(iVar1 + 0xa0) = 0;
          uRam0016a4c0 = uRam0016a4c0 | 1;
          DAT_0010e580 = 1;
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
    uVar3 = FUN_0010b490();
  }
  return uVar3;
}



/* FUNCTION entry_0010cbe4 @ 0010cbe4 */

undefined4 entry_0010cbe4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  func_0x000841f0("tx_tst\n");
  DAT_0010e494 = (byte)((int)(uint)*(byte *)(param_1 + 2) >> 1) & 1;
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 1;
  uVar1 = FUN_0010bf10(param_1);
  FUN_00106f88(param_2,uVar1);
  return 0;
}



/* FUNCTION entry_0010cc1c @ 0010cc1c */

undefined4 entry_0010cc1c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  func_0x000841f0("rx_tst\n");
  uVar1 = FUN_0010ca64(param_1);
  FUN_00106f88(param_2,uVar1);
  return 0;
}



/* FUNCTION entry_0010cc40 @ 0010cc40 */

undefined4 entry_0010cc40(void)

{
  FUN_0010bce8();
  return 0;
}



/* FUNCTION FUN_0010cc4c @ 0010cc4c */

void FUN_0010cc4c(void)

{
  undefined1 *puVar1;
  int iVar2;
  
  if (DAT_0010e490 != 0) {
    iVar2 = *(int *)(DAT_0010e490 + 0xc);
    puVar1 = (undefined1 *)func_0x00081fe8(0x1103,0,0xd,0x18);
    *puVar1 = 0xff;
    *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(iVar2 + 4);
    puVar1[4] = 0;
    puVar1[5] = 0;
    *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x1c);
    *(undefined4 *)(puVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x2c);
    func_0x000d3ca8();
  }
  return;
}



/* FUNCTION entry_0010cc90 @ 0010cc90 */

undefined4 entry_0010cc90(char *param_1,undefined4 param_2)

{
  func_0x000841f0("bb_tst_stop:%x\n",*param_1);
  if (*param_1 == '\0') {
    FUN_0010b394();
  }
  else if (*param_1 == '\x01') {
    FUN_0010cc4c();
    FUN_0010b394();
  }
  FUN_00106f88(param_2,0);
  return 0;
}


