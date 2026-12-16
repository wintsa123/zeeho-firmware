// 功能：__key_link_end：结束链接流程：出错时 assoc_array_cancel_edit 取消编辑，成功时通过 key_payload_reserve 调整配额，最后释放写锁。
// 名称：__key_link_end
// 地址：0xc0500dcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __key_link_end(int param_1,undefined4 *param_2,int param_3)

{
  code *pcVar1;

  if ((undefined *)*param_2 == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0500e10);
    (*pcVar1)();
  }
  if ((undefined *)*param_2 == &DAT_c081a888) {
    up_write(&DAT_c081a8c8);
  }
  if (param_3 != 0) {
    if (*(int *)(param_3 + 0x1c) == 0) {
      key_payload_reserve(param_1,*(ushort *)(param_1 + 0x3e) - 4);
    }
    assoc_array_cancel_edit(param_3);
  }
  up_write(param_1 + 0x14);
  return;
}
