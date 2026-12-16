// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d895fe、FUN_ram_02e6869e、FUN_ram_02db2476、FUN_ram_02db24a0、FUN_ram_02d828d6，使用字符串 "<Audio_Change>Only one audio in this mpg file…"，并访问全局量 LAB_ram_02dc29a8，根据条件分支处理。
// 名称：FUN_ram_02dc28a2
// 地址：0x2dc28a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc28a2(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_148 [40];
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;

  if ((*(int *)(param_1 + 0x44) == -1) || (*(int *)(param_1 + 0x2a0) == 0)) {
LAB_ram_02dc29a8:
    uVar4 = 0xfffffff7;
  }
  else {
    iVar1 = FUN_ram_02d895fe();
    if (iVar1 < 2) {
      FUN_ram_02e6869e("<Audio_Change>Only one audio in this mpg file\n");
    }
    else {
      uVar2 = FUN_ram_02d895fe(*(undefined4 *)(param_1 + 0x44));
      if (param_2 < uVar2) {
        iVar1 = FUN_ram_02db2476(param_1,0x800);
        if (iVar1 != 0) {
          return 0;
        }
        *(uint *)(param_1 + 0x254) = param_2;
        FUN_ram_02db24a0(param_1,0x800);
        uVar4 = *(undefined4 *)(param_1 + 0x44);
        FUN_ram_02e6869e("ChangeAudioStream : AudStmNum[%d]\n",*(undefined4 *)(param_1 + 0x254));
        puVar3 = (undefined4 *)(param_1 + 600);
        FUN_ram_02d828d6(auStack_148);
        FUN_ram_02d89a24(uVar4,*(undefined4 *)(param_1 + 0x254),puVar3);
        local_120 = FUN_ram_02d7e598(puVar3);
        local_118 = *puVar3;
        uStack_114 = *(undefined4 *)(param_1 + 0x25c);
        uStack_110 = *(undefined4 *)(param_1 + 0x260);
        uStack_10c = *(undefined4 *)(param_1 + 0x264);
        uStack_108 = *(undefined4 *)(param_1 + 0x268);
        uStack_104 = *(undefined4 *)(param_1 + 0x26c);
        uStack_100 = *(undefined4 *)(param_1 + 0x270);
        uStack_fc = *(undefined4 *)(param_1 + 0x274);
        uStack_f8 = *(undefined4 *)(param_1 + 0x278);
        uStack_f4 = *(undefined4 *)(param_1 + 0x27c);
        local_f0 = *(undefined4 *)(param_1 + 0x280);
        uStack_ec = *(undefined4 *)(param_1 + 0x284);
        local_11c = FUN_ram_02d8961c(uVar4,*(undefined4 *)(param_1 + 0x254));
        iVar1 = FUN_ram_02d830f4(uVar4,1,2,auStack_148,1,0);
        if (iVar1 == 0) {
          FUN_ram_02db24c6(param_1,0x800);
          return 0;
        }
        FUN_ram_02e6869e("Audio Change Fail\n");
        FUN_ram_02db24c6(param_1,0x800);
        goto LAB_ram_02dc29a8;
      }
      FUN_ram_02e6869e("<Audio_Change>Audio number %d exceed maximum number!\n",param_2);
    }
    uVar4 = 0xffffffde;
  }
  return uVar4;
}
