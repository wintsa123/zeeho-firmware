// 功能：save_mount_options 的编译器拆分片段入口（.part.0）：反编译只见一条跳向未恢复目标的桩，无独立可见函数体；该符号属于挂载选项保存辅助函数，实际逻辑需结合 put_mountpoint 与 save_mount_options 等调用点的可见流程理解。
// 名称：save_mount_options.part.0
// 地址：0xc04a5888
// 组件：Linux
// 反编译器：Ghidra 12.2

void save_mount_options_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04a5888);
  (*pcVar1)();
}
