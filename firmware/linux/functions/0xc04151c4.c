// 功能：CPU v7 bugs 初始化：若尚未设置分支预测加固回调则调用 Spectre 初始化
// 名称：cpu_v7_bugs_init
// 地址：0xc04151c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_v7_bugs_init(void)

{
  if (DAT_c08054f0 == 0) {
    cpu_v7_spectre_init_part_0();
    return;
  }
  return;
}
