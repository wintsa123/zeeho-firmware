// 功能：功能未能确认。读取 0x8003e2e0 的字，写入 a3+0x0 指向的字节，比较 v0 与 4096，调用 0x80109d08。
// 名称：FUN_80034470
// 地址：0x80034470
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80104470。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80034470(int param_1,undefined4 *param_2,ushort *param_3,int param_4)

{
  ushort uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 *puVar6;

  iVar4 = 0;
  do {
    uVar1 = *param_3;
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      uVar5 = *(undefined1 *)((uint)*param_3 + iRam8003e2e0);
    }
    else {
      uVar5 = *(undefined1 *)((uint)uVar1 + iRam8003e2e4);
    }
    puVar6 = (undefined1 *)(param_1 + iVar4);
    iVar4 = iVar4 + 1;
    *puVar6 = uVar5;
    param_3 = param_3 + 1;
  } while (iVar4 != 4);
  iVar4 = 0;
  do {
    puVar2 = (undefined2 *)(param_4 + iVar4);
    iVar4 = iVar4 + 2;
    uVar3 = FUN_80109d08(*puVar2,0xffffffff);
    *param_2 = uVar3;
    param_2 = param_2 + 1;
  } while (iVar4 != 0x16);
  return;
}
