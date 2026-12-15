// 功能：结束一次 request_key 构造：ret 为负时调用 key_reject_and_link 用错误码把目标 key 标记拒绝并设置 60s 超时，成功时 key_revoke 撤销该 request_key_auth，随后释放目标 key、目标 keyring 引用并 kfree 请求授权结构。
// 名称：complete_request_key
// 地址：0xc0502970
// 组件：Linux
// 反编译器：Ghidra 12.2

void complete_request_key(undefined4 *param_1,int param_2)

{
  if (param_2 < 0) {
    key_reject_and_link(*param_1,0x3c,0x7e,0,param_1[1]);
  }
  else {
    key_revoke(param_1[1]);
  }
  key_put(*param_1);
  key_put(param_1[1]);
  kfree(param_1);
  return;
}
