// 功能：从 keyring 删除指定 key：写锁下 assoc_array_delete 定位匹配项，assoc_array_apply_edit 提交删除并调用 key_payload_reserve 更新配额。
// 名称：key_unlink
// 地址：0xc05009fc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint key_unlink(int param_1,int param_2)

{
  uint uVar1;

  if (*(undefined **)(param_1 + 0x48) == &DAT_c081a888) {
    down_write(param_1 + 0x14);
    uVar1 = assoc_array_delete(param_1 + 0x5c,&DAT_c06dd4d0,param_2 + 0x48);
    if (uVar1 < 0xfffff001) {
      if (uVar1 == 0) {
        uVar1 = 0xfffffffe;
      }
      else {
        assoc_array_apply_edit();
        uVar1 = 0;
        key_payload_reserve(param_1,*(ushort *)(param_1 + 0x3e) - 4);
      }
    }
    up_write(param_1 + 0x14);
  }
  else {
    uVar1 = 0xffffffec;
  }
  return uVar1;
}
