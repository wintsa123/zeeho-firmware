// 功能：按 APCF 子命令处理过滤项和计数，构造命令 0xfd57 的四字节应答，按条件清理对应表项。
// 名称：entry_00109070
// 地址：0x109070
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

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
