// 功能：带辅助数据的 request_key 实现：把 aux 数据与长度经 request_key_and_link 传入请求流程，随后等待构造完成并返回 key 序列号或错误。
// 名称：request_key_with_auxdata
// 地址：0xc05030d0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint request_key_with_auxdata(void)

{
  uint uVar1;
  uint uVar2;

  uVar1 = request_key_and_link();
  if ((uVar1 < 0xfffff001) && (uVar2 = wait_for_key_construction(uVar1,0), (int)uVar2 < 0)) {
    key_put(uVar1);
    return uVar2;
  }
  return uVar1;
}
