// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00f2ca48，按多分支选择处理路径，读写参数对象字段，使用常量 0x6ec、0x6f4、0x6fc。
// 名称：FUN_00f2ca54
// 地址：0xf2ca54
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2ca54(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  code *pcVar3;

  bVar1 = *(byte *)(param_1 + 0xec);
  if (3 < bVar1) {
    if (bVar1 == 4) {
      (**(code **)(_DAT_00f97aa0 + 0x6ec))(*(undefined1 *)(param_1 + 0xf0));
      (**(code **)(_DAT_00f97aa0 + 0x6f4))(*(undefined1 *)(param_1 + 0xf1));
      (**(code **)(_DAT_00f97aa0 + 0x6fc))(*(undefined1 *)(param_1 + 0xf2));
      (**(code **)(_DAT_00f97aa0 + 0x704))(*(undefined1 *)(param_1 + 0xf3));
      (**(code **)(_DAT_00f97aa0 + 0x70c))(*(undefined1 *)(param_1 + 0xf4));
      (**(code **)(_DAT_00f97aa0 + 0x714))(*(undefined1 *)(param_1 + 0xf5));
      (**(code **)(_DAT_00f97aa0 + 0x71c))(*(undefined1 *)(param_1 + 0xf6));
      (**(code **)(_DAT_00f97aa0 + 0x724))(*(undefined1 *)(param_1 + 0xf7));
      (**(code **)(_DAT_00f97aa0 + 0x72c))(*(undefined1 *)(param_1 + 0xf8));
      (**(code **)(_DAT_00f97aa0 + 0x734))(*(undefined1 *)(param_1 + 0xf9));
      (**(code **)(_DAT_00f97aa0 + 0x73c))(*(undefined1 *)(param_1 + 0xfa));
      (**(code **)(_DAT_00f97aa0 + 0x744))(*(undefined1 *)(param_1 + 0xfb));
      (**(code **)(_DAT_00f97aa0 + 0x74c))(*(undefined1 *)(param_1 + 0xfc));
      (**(code **)(_DAT_00f97aa0 + 0x754))(*(undefined1 *)(param_1 + 0xfd));
      (**(code **)(_DAT_00f97aa0 + 0x75c))(*(undefined1 *)(param_1 + 0xfe));
      (**(code **)(_DAT_00f97aa0 + 0x764))(*(undefined1 *)(param_1 + 0xff));
      (**(code **)(_DAT_00f97aa0 + 0x76c))(*(undefined1 *)(param_1 + 0x100));
      (**(code **)(_DAT_00f97aa0 + 0x774))(*(undefined1 *)(param_1 + 0x101));
      (**(code **)(_DAT_00f97aa0 + 0x77c))(*(undefined1 *)(param_1 + 0x102));
      (**(code **)(_DAT_00f97aa0 + 0x784))(*(undefined1 *)(param_1 + 0x103));
      (**(code **)(_DAT_00f97aa0 + 0x78c))(*(undefined1 *)(param_1 + 0x104));
      (**(code **)(_DAT_00f97aa0 + 0x794))(*(undefined1 *)(param_1 + 0x105));
      (**(code **)(_DAT_00f97aa0 + 0x79c))(*(undefined1 *)(param_1 + 0x106));
      (**(code **)(_DAT_00f97aa0 + 0x7a4))(*(undefined1 *)(param_1 + 0x107));
      (**(code **)(_DAT_00f97aa0 + 0x7ac))(*(undefined1 *)(param_1 + 0x108));
      (**(code **)(_DAT_00f97aa0 + 0x7b4))(*(undefined1 *)(param_1 + 0x109));
      (**(code **)(_DAT_00f97aa0 + 0x7bc))(*(undefined1 *)(param_1 + 0x10a));
      (**(code **)(_DAT_00f97aa0 + 0x7c4))(*(undefined1 *)(param_1 + 0x10b));
      (**(code **)(_DAT_00f97aa0 + 0x7cc))(*(undefined1 *)(param_1 + 0x10c));
      (**(code **)(_DAT_00f97aa0 + 0x7d4))(*(undefined1 *)(param_1 + 0x10d));
      (**(code **)(_DAT_00f97aa0 + 0x844))(1);
      return;
    }
    return;
  }
  switch(bVar1) {
  case 0:
  case 2:
    (**(code **)(_DAT_00f97aa0 + 0x6ec))(0);
    (**(code **)(_DAT_00f97aa0 + 0x6f4))(0);
    (**(code **)(_DAT_00f97aa0 + 0x6fc))(4);
    (**(code **)(_DAT_00f97aa0 + 0x704))(5);
    (**(code **)(_DAT_00f97aa0 + 0x70c))(6);
    (**(code **)(_DAT_00f97aa0 + 0x714))(7);
    (**(code **)(_DAT_00f97aa0 + 0x71c))(8);
    (**(code **)(_DAT_00f97aa0 + 0x724))(9);
    (**(code **)(_DAT_00f97aa0 + 0x72c))(0);
    (**(code **)(_DAT_00f97aa0 + 0x734))(0);
    (**(code **)(_DAT_00f97aa0 + 0x73c))(0);
    (**(code **)(_DAT_00f97aa0 + 0x744))(0);
    (**(code **)(_DAT_00f97aa0 + 0x74c))(4);
    (**(code **)(_DAT_00f97aa0 + 0x754))(5);
    (**(code **)(_DAT_00f97aa0 + 0x75c))(6);
    (**(code **)(_DAT_00f97aa0 + 0x764))(7);
    (**(code **)(_DAT_00f97aa0 + 0x76c))(8);
    (**(code **)(_DAT_00f97aa0 + 0x774))(9);
    (**(code **)(_DAT_00f97aa0 + 0x77c))(0);
    (**(code **)(_DAT_00f97aa0 + 0x784))(0);
    (**(code **)(_DAT_00f97aa0 + 0x78c))(0);
    (**(code **)(_DAT_00f97aa0 + 0x794))(0);
    (**(code **)(_DAT_00f97aa0 + 0x79c))(4);
    (**(code **)(_DAT_00f97aa0 + 0x7a4))(5);
    (**(code **)(_DAT_00f97aa0 + 0x7ac))(6);
    (**(code **)(_DAT_00f97aa0 + 0x7b4))(7);
    (**(code **)(_DAT_00f97aa0 + 0x7bc))(8);
    (**(code **)(_DAT_00f97aa0 + 0x7c4))(9);
    (**(code **)(_DAT_00f97aa0 + 0x7cc))(0);
    uVar2 = 0;
    pcVar3 = *(code **)(_DAT_00f97aa0 + 0x7d4);
    break;
  case 1:
    (**(code **)(_DAT_00f97aa0 + 0x6ec))(0);
    (**(code **)(_DAT_00f97aa0 + 0x6f4))(1);
    (**(code **)(_DAT_00f97aa0 + 0x6fc))(2);
    (**(code **)(_DAT_00f97aa0 + 0x704))(3);
    (**(code **)(_DAT_00f97aa0 + 0x70c))(4);
    (**(code **)(_DAT_00f97aa0 + 0x714))(5);
    (**(code **)(_DAT_00f97aa0 + 0x71c))(6);
    (**(code **)(_DAT_00f97aa0 + 0x724))(7);
    (**(code **)(_DAT_00f97aa0 + 0x72c))(8);
    (**(code **)(_DAT_00f97aa0 + 0x734))(9);
    (**(code **)(_DAT_00f97aa0 + 0x73c))(0);
    (**(code **)(_DAT_00f97aa0 + 0x744))(1);
    (**(code **)(_DAT_00f97aa0 + 0x74c))(2);
    (**(code **)(_DAT_00f97aa0 + 0x754))(3);
    (**(code **)(_DAT_00f97aa0 + 0x75c))(4);
    (**(code **)(_DAT_00f97aa0 + 0x764))(5);
    (**(code **)(_DAT_00f97aa0 + 0x76c))(6);
    (**(code **)(_DAT_00f97aa0 + 0x774))(7);
    (**(code **)(_DAT_00f97aa0 + 0x77c))(8);
    (**(code **)(_DAT_00f97aa0 + 0x784))(9);
    (**(code **)(_DAT_00f97aa0 + 0x78c))(0);
    (**(code **)(_DAT_00f97aa0 + 0x794))(1);
    (**(code **)(_DAT_00f97aa0 + 0x79c))(2);
    (**(code **)(_DAT_00f97aa0 + 0x7a4))(3);
    (**(code **)(_DAT_00f97aa0 + 0x7ac))(4);
    (**(code **)(_DAT_00f97aa0 + 0x7b4))(5);
    (**(code **)(_DAT_00f97aa0 + 0x7bc))(6);
    (**(code **)(_DAT_00f97aa0 + 0x7c4))(7);
    (**(code **)(_DAT_00f97aa0 + 0x7cc))(8);
    (**(code **)(_DAT_00f97aa0 + 0x7d4))(9);
    uVar2 = 0;
    pcVar3 = *(code **)(_DAT_00f97aa0 + 0x844);
    goto LAB_00f2ca48;
  case 3:
    (**(code **)(_DAT_00f97aa0 + 0x6ec))(0);
    (**(code **)(_DAT_00f97aa0 + 0x6f4))(0);
    (**(code **)(_DAT_00f97aa0 + 0x6fc))(4);
    (**(code **)(_DAT_00f97aa0 + 0x704))(5);
    (**(code **)(_DAT_00f97aa0 + 0x70c))(6);
    (**(code **)(_DAT_00f97aa0 + 0x714))(7);
    (**(code **)(_DAT_00f97aa0 + 0x71c))(8);
    (**(code **)(_DAT_00f97aa0 + 0x724))(9);
    (**(code **)(_DAT_00f97aa0 + 0x72c))(2);
    (**(code **)(_DAT_00f97aa0 + 0x734))(3);
    (**(code **)(_DAT_00f97aa0 + 0x73c))(0);
    (**(code **)(_DAT_00f97aa0 + 0x744))(0);
    (**(code **)(_DAT_00f97aa0 + 0x74c))(4);
    (**(code **)(_DAT_00f97aa0 + 0x754))(5);
    (**(code **)(_DAT_00f97aa0 + 0x75c))(6);
    (**(code **)(_DAT_00f97aa0 + 0x764))(7);
    (**(code **)(_DAT_00f97aa0 + 0x76c))(8);
    (**(code **)(_DAT_00f97aa0 + 0x774))(9);
    (**(code **)(_DAT_00f97aa0 + 0x77c))(2);
    (**(code **)(_DAT_00f97aa0 + 0x784))(3);
    (**(code **)(_DAT_00f97aa0 + 0x78c))(0);
    (**(code **)(_DAT_00f97aa0 + 0x794))(0);
    (**(code **)(_DAT_00f97aa0 + 0x79c))(4);
    (**(code **)(_DAT_00f97aa0 + 0x7a4))(5);
    (**(code **)(_DAT_00f97aa0 + 0x7ac))(6);
    (**(code **)(_DAT_00f97aa0 + 0x7b4))(7);
    (**(code **)(_DAT_00f97aa0 + 0x7bc))(8);
    (**(code **)(_DAT_00f97aa0 + 0x7c4))(9);
    (**(code **)(_DAT_00f97aa0 + 0x7cc))(2);
    uVar2 = 3;
    pcVar3 = *(code **)(_DAT_00f97aa0 + 0x7d4);
    break;
  default:
    goto switchD_00f2c468_default;
  }
  (*pcVar3)(uVar2);
  uVar2 = 1;
  pcVar3 = *(code **)(_DAT_00f97aa0 + 0x844);
LAB_00f2ca48:
  (*pcVar3)(uVar2);
switchD_00f2c468_default:
  return;
}
