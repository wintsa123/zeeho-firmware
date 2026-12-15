// 功能：同步读取单个 buffer_head：要求缓冲区已映射，若已 uptodate 直接解锁返回 0，否则增加引用、设置回调 0xc04af2fd、提交读 IO 并等待，失败返回 -EIO
// 名称：bh_submit_read
// 地址：0xc04b0c5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bh_submit_read(uint *param_1)

{
  code *pcVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 uVar4;

  if ((~(*param_1 >> 2) & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04b0ccc);
    (*pcVar1)();
  }
  if ((*param_1 & 1) != 0) {
    unlock_buffer();
    return 0;
  }
  puVar3 = param_1 + 0xe;
  HintPreloadData(puVar3);
  do {
    ExclusiveAccess(puVar3);
    bVar2 = (bool)hasExclusiveAccess(puVar3);
  } while (!bVar2);
  *puVar3 = *puVar3 + 1;
  param_1[9] = 0xc04af2fd;
  submit_bh_wbc_constprop_0(0,0,param_1,0);
  if ((int)(*param_1 << 0x1d) < 0) {
    __wait_on_buffer(param_1);
  }
  uVar4 = 0;
  if ((*param_1 & 1) == 0) {
    uVar4 = 0xfffffffb;
  }
  return uVar4;
}
