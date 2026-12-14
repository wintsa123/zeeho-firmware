// 功能：用低八位索引选择间隔为 0x200 字节的缓冲区，按长度区别处理短记录与长记录并提交输出。
// 名称：FUN_8010502c
// 地址：0x8010502c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003502c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8010502c(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;

  uVar4 = param_2 & 0xffff;
  param_1 = param_1 & 0xff;
  if (uVar4 < 0x35) {
    puVar3 = (undefined4 *)(param_1 * 0x200 + -0x7fdf7b64);
    for (uVar2 = 0; (uVar2 & 0xff) < (uVar4 >> 2 & 0xff); uVar2 = uVar2 + 1) {
      uVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      *(undefined4 *)((uint)bRam8020889d * 0x400 + iRam80037374 + uVar2 * 4) = uVar5;
    }
    uVar2 = uVar4 >> 2 & 0xff;
    if ((param_2 & 3) != 0) {
      *(undefined4 *)((uint)bRam8020889d * 0x400 + iRam80037374 + uVar2 * 4) =
           *(undefined4 *)((param_1 * 0x80 + uVar2 + 0x1f8) * 4 + -0x7fdf8344);
    }
  }
  else {
    (*pcRam802072a0)(0,param_1 * 0x200 + 0x8020849c & uRam80037490,
                     (uint)bRam8020889d * 0x400 + iRam80037494,uVar4,0,0);
    (*pcRam802072a4)(0);
  }
  FUN_801026a4(0,0xff7c,param_2 & 0xff);
  FUN_801026a4(0,0xff7d,uVar4 >> 8);
  FUN_801026a4(0,0xff7e,1 << (bRam8020889d + 2 & 0x1f) & 0xff);
  uVar4 = 0;
  while( true ) {
    iVar1 = FUN_801026d8(0,0xff7e);
    if ((iVar1 >> (bRam8020889d + 2 & 0x1f) & 1U) == 0) break;
    uVar4 = uVar4 ^ 1;
    *piRam800371f8 = uVar4 + 0x8003502d;
    (*pcRam802074dc)(1);
  }
  bRam8020889d = bRam8020889d ^ 1;
  return 1;
}
