// 功能：功能未能确认；可见对 func_0x80017730 的调用。
// 名称：FUN_80051fec
// 地址：0x80051fec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80051fec(void)

{
  int iVar1;
  code *pcVar2;
  undefined2 *puVar3;
  undefined1 *extraout_v1;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined2 local_c8;
  undefined1 auStack_c4 [84];
  undefined1 auStack_70 [88];
  undefined4 local_18;

  puVar4 = &DAT_80200000;
  func_0x80017730(auStack_c4,&DAT_80200000,0x54);
  iVar1 = func_0x80017730(auStack_70,puVar4 + 0xf74,0x54);
  local_d0 = *(undefined4 *)(iVar1 + 0xf68);
  local_cc = *(undefined4 *)(iVar1 + 0xf6c);
  local_c8 = *(undefined2 *)(iVar1 + 0xf70);
  puVar5 = &DAT_80207618;
  local_18 = 0x80207918;
  do {
    puVar5[7] = puVar5[7] & 0xf0;
    puVar5[8] = puVar5[8] & 0xe0 | 0x69;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[0x19] = 0;
    puVar5[0xf] = puVar5[0xf] & 0xcf;
    puVar5[10] = 0;
    *(undefined2 *)(puVar5 + 0x14) = 0;
    puVar5[0x1a] = puVar5[0x1a] & 0x9d;
    puVar5[0xc] = puVar5[0xc] & 0x7c | 4;
    puVar5[0xd] = puVar5[0xd] & 0xfe;
    puVar5[0x1f] = 0;
    puVar5[0x2e] = 0;
    *puVar5 = 0x33;
    puVar5[6] = 0x33;
    puVar5[0x28] = 1;
    pcVar2 = (code *)(*DAT_80200174)(puVar5 + 0x21,0xff,2);
    (*pcVar2)(puVar5 + 0x23,0,2);
    puVar5 = puVar5 + 0x30;
  } while (puVar5 != extraout_v1);
  FUN_80051f80();
  pcVar2 = (code *)(*DAT_80200178)(0x80207918,auStack_70,0x54);
  pcVar2 = (code *)(*pcVar2)(0x8020796c,auStack_c4,0x54);
  iVar1 = (*pcVar2)(0x80207b12,&local_d0,10);
  puVar3 = (undefined2 *)(iVar1 + 0x79c2);
  do {
    *puVar3 = 10;
    puVar3[0x54] = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != (undefined2 *)0x80207a6a);
                    /* WARNING: Treating indirect jump as return */
  return;
}
