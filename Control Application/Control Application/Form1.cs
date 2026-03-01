using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Text;
using System.Windows.Forms;

namespace Control_Application
{
    public partial class Form1 : Form
    {
        public Form1()
        {
            InitializeComponent();
        }
        int f = 0;
        private void button1_Click(object sender, EventArgs e)
        {
            serialPort1.Close();
            Application.Exit();
        }

        private void button2_Click(object sender, EventArgs e)
        {
            serialPort1.PortName = "COM" + numericUpDown1.Value;
            try
            {
                serialPort1.Open();
                numericUpDown1.Visible = false;
                button2.Visible = false;
                label1.Visible = false;
                label2.Text = "Connected on COM" + numericUpDown1.Value.ToString();
            }
            catch
            {
                MessageBox.Show("The COM Port dos not exist!!");
                numericUpDown1.Focus();
            }
        }

        private void serialPort1_DataReceived(object sender, System.IO.Ports.SerialDataReceivedEventArgs e)
        {
            int r=0;
            r = serialPort1.ReadChar();
            if(r=='0')
            {
                sns.BackColor = Color.White;

            }
            else if (r=='1' && f==0)
            {
                sns.BackColor = Color.Red;
                //timer1.Enabled = true;
                timer1.Start();
                f = 1;
            }
                
        }

        private void button3_Click(object sender, EventArgs e)
        {
            serialPort1.Write("f");
        }

        private void button4_Click(object sender, EventArgs e)
        {
            serialPort1.Write("b");
        }

        private void button5_Click(object sender, EventArgs e)
        {
            serialPort1.Write("s");
        }

        private void button6_Click(object sender, EventArgs e)
        {
            serialPort1.Write("n");
            timer1.Stop();
        }

        private void button7_Click(object sender, EventArgs e)
        {
            serialPort1.Write("A");
        }

        private void button9_Click(object sender, EventArgs e)
        {
            serialPort1.Write("B");
        }

        private void button11_Click(object sender, EventArgs e)
        {
            serialPort1.Write("C");
        }

        private void button8_Click(object sender, EventArgs e)
        {
            serialPort1.Write("D");
        }

        private void button10_Click(object sender, EventArgs e)
        {
            serialPort1.Write("E");
        }

        private void button12_Click(object sender, EventArgs e)
        {
            serialPort1.Write("F");
        }

        private void timer1_Tick(object sender, EventArgs e)
        {
            try
            {
                if (f==1) serialPort1.Write("s");
                f = 0;
            }
            catch
            { }
            
        }

        private void Form1_Load(object sender, EventArgs e)
        {
            timer1.Stop();
        }
    }
}
