// 功能：在网络命名空间的 /proc/net 下创建 wireless 文件。
// 名称：wext_proc_init
// 地址：0xc07f33ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wext_proc_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = proc_create_data("wireless",0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fd7e0,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
