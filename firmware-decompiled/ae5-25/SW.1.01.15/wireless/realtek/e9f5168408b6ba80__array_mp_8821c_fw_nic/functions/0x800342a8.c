// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x801042a8、0xff00、0x1000。
// 名称：FUN_800342a8
// 地址：0x800342a8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801042a8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800342a8(undefined1 *param_1,undefined4 *param_2,ushort *param_3,int param_4)

{
  ushort uVar1;
  char cVar2;
  undefined2 *puVar3;
  int iVar4;

  cVar2 = '\0';
  do {
    uVar1 = *param_3;
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      *(undefined1 *)((uint)*param_3 + iRam8003e2e0) = *param_1;
    }
    else {
      *(undefined1 *)((uint)uVar1 + iRam8003e2e4) = *param_1;
    }
    cVar2 = cVar2 + '\x01';
    param_3 = param_3 + 1;
    param_1 = param_1 + 1;
  } while (cVar2 != '\x04');
  iVar4 = 0;
  do {
    puVar3 = (undefined2 *)(param_4 + iVar4);
    iVar4 = iVar4 + 2;
    (*pcRam802074d0)(*puVar3,0xffffffff,*param_2);
    param_2 = param_2 + 1;
  } while (iVar4 != 0x16);
  return;
}
