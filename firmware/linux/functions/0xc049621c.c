// 功能：打开 exec。
// 名称：open_exec
// 地址：0xc049621c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint open_exec(void)

{
  uint uVar1;
  uint uVar2;

  uVar1 = getname_kernel();
  uVar2 = uVar1;
  if (uVar1 < 0xfffff001) {
    uVar2 = do_open_execat(0xffffff9c,uVar1,0);
    putname(uVar1);
  }
  return uVar2;
}
