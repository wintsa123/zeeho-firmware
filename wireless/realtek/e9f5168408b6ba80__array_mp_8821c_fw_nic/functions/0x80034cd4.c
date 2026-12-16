// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80109e34、FUN_800344e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_80034cd4
// 地址：0x80034cd4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80104cd4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80034cd4(byte param_1,uint param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  int iVar5;

  if (param_1 == 1) {
    uVar2 = FUN_80109e34(0,0x58,uRam8003e4d4);
    *(undefined4 *)(((param_2 & 0xff) + 0x103a) * 4 + -0x7fdffe34) = uVar2;
  }
  else if (param_1 == 0) {
    puVar4 = (undefined2 *)0x802040c4;
    uRam802040b0 = uRam802040ac;
    iVar5 = 0;
    uRam80208350 = uRam8020834e;
    uRam8020835d = uRam8020835c;
    puVar3 = (undefined1 *)0x8020407a;
    do {
      puVar3[8] = *puVar3;
      puVar1 = (undefined2 *)(iVar5 * 0x10 + -0x7fdfbf4c);
      do {
        puVar1[0x40] = *puVar1;
        puVar1[0xc0] = puVar1[0x80];
        puVar1 = puVar1 + 1;
      } while (puVar1 != puVar4);
      iVar5 = iVar5 + 1;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 8;
    } while (iVar5 != 2);
    uRam8020835c = 0;
    uRam8020834e = 0;
    uRam80208358 = 0;
    uRam80208359 = 0;
    uRam80208352 = 0;
    uRam80208353 = 0;
    uRam80208354 = 0;
    uRam8020407a = 1;
    uRam8020407b = 1;
    uRam802040ac = uRam80204058;
  }
  else if (param_1 < 4) {
    FUN_800344e0(param_1 - 2,param_2 & 0xff);
  }
  return;
}
