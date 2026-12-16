// 功能：更新 EasyGo 设置，并通过 0x8040b28 处理请求反馈超时。
// 名称：FUN_08041260
// 地址：0x8041260
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08041260(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_08022568();
  if (param_2 == 1) {
    DAT_2000e62d = DAT_2000e62d | 1;
    FUN_08018c4c(0x8040b29);
    FUN_08018be4(0x8040b29,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_080225d4();
      FUN_0801c124(cVar1 + '\x01');
    }
    FUN_08021790();
  }
  return;
}
