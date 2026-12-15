// 功能：尝试释放页：页需未锁定，若带 private 数据顺序调用 a_ops->releasepage 或 try_to_free_buffers，返回是否成功释放。
// 名称：try_to_release_page
// 地址：0xc04628c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 try_to_release_page(uint *param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  code *UNRECOVERED_JUMPTABLE;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar2 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar2 = param_1;
  }
  if ((~*puVar2 & 1) != 0) {
                    /* WARNING: Does not return */
    UNRECOVERED_JUMPTABLE = (code *)software_udf(2,0xc04628f4);
    (*UNRECOVERED_JUMPTABLE)();
  }
  if ((int)(*param_1 << 0x12) < 0) {
    return 0;
  }
  if ((param_1[1] == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1[1] + 0x2c) + 0x24),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    uVar1 = try_to_free_buffers();
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0xc04628ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
