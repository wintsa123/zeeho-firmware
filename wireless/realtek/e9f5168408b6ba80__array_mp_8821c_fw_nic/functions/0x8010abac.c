// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010ab88，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_8010abac
// 地址：0x8010abac
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003abac。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8010abac(int param_1)

{
  int iVar1;

  FUN_8010ab88();
  uRam802060ba = *(undefined2 *)(param_1 + 6);
  if ((bRam802060a8 & 1) == 0) {
    bRam802060bc = (bRam802060a8 & 1) - 2 & bRam802060bc;
    if (((bRam802060a8 & 2) != 0) &&
       (iVar1 = (*pcRam802072b4)(uRam802060ac,bRam802060ab & 0xf,bRam802060ab >> 4), iVar1 != 1)) {
      return 0xd;
    }
  }
  else {
    bRam802060bc = bRam802060bc & 0xfe;
    if (0x100 < uRam802060b8) {
      return 0xc;
    }
    uRam802060bd = 0;
    uRam802060be = 0;
    uRam802060c0 = 0;
    uRam802060c2 = 0;
    (*pcRam802072a0)(0,((uint)*puRam8003e408 + (uint)bRam802060a9) * 0x80 + iRam8003e89c,
                     iRam8003e458 + -0x7fdf9f32,uRam802060b8,0,0);
    bRam802060bc = bRam802060bc | 1;
  }
  return 0;
}
